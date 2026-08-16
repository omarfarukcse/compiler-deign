%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "ast.h"

int line_no = 1;
ASTNode *ast_root = NULL;
extern FILE *yyin;

void yyerror(const char *s) {
    printf("Error at line %d: %s\n", line_no, s);
}

extern int yylex();
%}

%union {
    int num;
    float fnum;
    char *str;
    ASTNode *node;
}

%token <num> NUM
%token <fnum> FLOAT_NUM
%token <str> ID
%token <str> STRING

%token INT FLOAT CHAR DOUBLE VOID
%token IF ELSE
%token FOR WHILE DO
%token RETURN BREAK CONTINUE
%token PRINTF
%token MAIN

%token LBRACE RBRACE
%token LPAREN RPAREN
%token LBRACKET RBRACKET
%token SEMICOLON COMMA
%token ASSIGN

%left OR
%left AND
%left EQ NE
%left LT GT LE GE
%left PLUS MINUS
%left MULT DIV MOD
%right NOT
%right UMINUS
%left INC DEC

%type <node> program
%type <node> function_definition
%type <node> type
%type <node> block
%type <node> statement_list
%type <node> statement
%type <node> declaration
%type <node> declaration_list
%type <node> declaration_item
%type <node> assignment
%type <node> if_statement
%type <node> for_statement
%type <node> while_statement
%type <node> do_while_statement
%type <node> printf_statement
%type <node> expression_list
%type <node> return_statement
%type <node> break_statement
%type <node> continue_statement
%type <node> for_init
%type <node> for_condition
%type <node> for_update
%type <node> expression

%%

program:
    function_definition
    {
        ast_root = $1;
        eval_program(ast_root);
    }
    ;

function_definition:
    type MAIN LPAREN RPAREN LBRACE block RBRACE
    {
        $$ = create_function_node($1, "main", $6);
        printf("\nMain function parsed successfully\n");
    }
    ;

type:
    INT { $$ = create_type_node("int"); }
    | FLOAT { $$ = create_type_node("float"); }
    | CHAR { $$ = create_type_node("char"); }
    | DOUBLE { $$ = create_type_node("double"); }
    | VOID { $$ = create_type_node("void"); }
    ;

block:
    /* empty */
    {
        $$ = create_block_node(NULL, 0);
    }
    | statement_list
    {
        $$ = $1;
    }
    ;

statement_list:
    statement
    {
        ASTNode **stmts = (ASTNode**)malloc(sizeof(ASTNode*));
        stmts[0] = $1;
        $$ = create_block_node(stmts, 1);
    }
    | statement_list statement
    {
        ASTNode **stmts = (ASTNode**)malloc(($1->block.count + 1) * sizeof(ASTNode*));
        for (int i = 0; i < $1->block.count; i++) {
            stmts[i] = $1->block.statements[i];
        }
        stmts[$1->block.count] = $2;
        $$ = create_block_node(stmts, $1->block.count + 1);
        free($1->block.statements);
        free($1);
    }
    ;

statement:
    declaration SEMICOLON
    {
        $$ = $1;
    }
    | assignment SEMICOLON
    {
        $$ = $1;
    }
    | if_statement
    {
        $$ = $1;
    }
    | for_statement
    {
        $$ = $1;
    }
    | while_statement
    {
        $$ = $1;
    }
    | do_while_statement
    {
        $$ = $1;
    }
    | printf_statement SEMICOLON
    {
        $$ = $1;
    }
    | return_statement SEMICOLON
    {
        $$ = $1;
    }
    | break_statement SEMICOLON
    {
        $$ = $1;
    }
    | continue_statement SEMICOLON
    {
        $$ = $1;
    }
    | LBRACE block RBRACE
    {
        $$ = $2;
    }
    | SEMICOLON
    {
        $$ = create_block_node(NULL, 0);
    }
    | expression SEMICOLON
    {
        $$ = $1;
    }
    ;

declaration:
    type declaration_list
    {
        /* Set type for all declaration items */
        ASTNode *decl = $2;
        if (decl->type == NODE_DECLARATION_ITEM) {
            decl->decl_item.type = $1;
        } else if (decl->type == NODE_DECLARATION_LIST) {
            ASTNode *item = decl;
            while (item != NULL) {
                if (item->type == NODE_DECLARATION_ITEM) {
                    item->decl_item.type = $1;
                }
                item = item->decl_list.rest;
            }
        }
        $$ = create_declaration_node($1, $2);
    }
    ;

declaration_list:
    declaration_item
    {
        $$ = $1;
    }
    | declaration_list COMMA declaration_item
    {
        $$ = create_declaration_list_node($1, $3);
    }
    ;

declaration_item:
    ID
    {
        $$ = create_declaration_item_node(create_id_node($1), NULL, NULL, 0, 0);
    }
    | ID ASSIGN expression
    {
        $$ = create_declaration_item_node(create_id_node($1), NULL, $3, 0, 0);
    }
    | ID LBRACKET NUM RBRACKET
    {
        $$ = create_declaration_item_node(create_id_node($1), NULL, NULL, 1, $3);
    }
    ;

assignment:
    ID ASSIGN expression
    {
        $$ = create_assignment_node(create_id_node($1), $3);
    }
    | ID LBRACKET expression RBRACKET ASSIGN expression
    {
        $$ = create_array_assignment_node(create_id_node($1), $3, $6);
    }
    | ID INC
    {
        $$ = create_unary_node('I', create_id_node($1));
    }
    | ID DEC
    {
        $$ = create_unary_node('D', create_id_node($1));
    }
    ;

if_statement:
    IF LPAREN expression RPAREN statement
    {
        $$ = create_if_node($3, $5, NULL);
    }
    | IF LPAREN expression RPAREN statement ELSE statement
    {
        $$ = create_if_node($3, $5, $7);
    }
    ;

for_statement:
    FOR LPAREN for_init SEMICOLON for_condition SEMICOLON for_update RPAREN statement
    {
        $$ = create_for_node($3, $5, $7, $9);
    }
    ;

for_init:
    declaration
    {
        $$ = $1;
    }
    | assignment
    {
        $$ = $1;
    }
    | /* empty */
    {
        $$ = NULL;
    }
    ;

for_condition:
    expression
    {
        $$ = $1;
    }
    | /* empty */
    {
        $$ = create_num_node(1);
    }
    ;

for_update:
    assignment
    {
        $$ = $1;
    }
    | /* empty */
    {
        $$ = NULL;
    }
    ;

while_statement:
    WHILE LPAREN expression RPAREN statement
    {
        $$ = create_while_node($3, $5);
    }
    ;

do_while_statement:
    DO statement WHILE LPAREN expression RPAREN SEMICOLON
    {
        $$ = create_do_while_node($2, $5);
    }
    ;

printf_statement:
    PRINTF LPAREN STRING RPAREN
    {
        $$ = create_printf_node(create_string_node($3), NULL);
    }
    | PRINTF LPAREN STRING COMMA expression_list RPAREN
    {
        $$ = create_printf_node(create_string_node($3), $5);
    }
    ;

expression_list:
    expression
    {
        ASTNode **exprs = (ASTNode**)malloc(sizeof(ASTNode*));
        exprs[0] = $1;
        $$ = create_expression_list_node(exprs, 1);
    }
    | expression_list COMMA expression
    {
        ASTNode **exprs = (ASTNode**)malloc(($1->expr_list.count + 1) * sizeof(ASTNode*));
        for (int i = 0; i < $1->expr_list.count; i++) {
            exprs[i] = $1->expr_list.exprs[i];
        }
        exprs[$1->expr_list.count] = $3;
        $$ = create_expression_list_node(exprs, $1->expr_list.count + 1);
        free($1->expr_list.exprs);
        free($1);
    }
    ;

return_statement:
    RETURN expression
    {
        $$ = create_return_node($2);
    }
    | RETURN
    {
        $$ = create_return_node(NULL);
    }
    ;

break_statement:
    BREAK
    {
        $$ = create_break_node();
    }
    ;

continue_statement:
    CONTINUE
    {
        $$ = create_continue_node();
    }
    ;

expression:
    NUM
    {
        $$ = create_num_node($1);
    }
    | FLOAT_NUM
    {
        $$ = create_float_node($1);
    }
    | ID
    {
        $$ = create_id_node($1);
    }
    | ID LBRACKET expression RBRACKET
    {
        $$ = create_array_access_node(create_id_node($1), $3);
    }
    | expression PLUS expression
    {
        $$ = create_binary_node('+', $1, $3);
    }
    | expression MINUS expression
    {
        $$ = create_binary_node('-', $1, $3);
    }
    | expression MULT expression
    {
        $$ = create_binary_node('*', $1, $3);
    }
    | expression DIV expression
    {
        $$ = create_binary_node('/', $1, $3);
    }
    | expression MOD expression
    {
        $$ = create_binary_node('%', $1, $3);
    }
    | expression LT expression
    {
        $$ = create_binary_node('<', $1, $3);
    }
    | expression GT expression
    {
        $$ = create_binary_node('>', $1, $3);
    }
    | expression LE expression
    {
        $$ = create_binary_node('L', $1, $3);
    }
    | expression GE expression
    {
        $$ = create_binary_node('G', $1, $3);
    }
    | expression EQ expression
    {
        $$ = create_binary_node('E', $1, $3);
    }
    | expression NE expression
    {
        $$ = create_binary_node('N', $1, $3);
    }
    | expression AND expression
    {
        $$ = create_binary_node('&', $1, $3);
    }
    | expression OR expression
    {
        $$ = create_binary_node('|', $1, $3);
    }
    | NOT expression
    {
        $$ = create_unary_node('!', $2);
    }
    | MINUS expression %prec UMINUS
    {
        $$ = create_unary_node('-', $2);
    }
    | LPAREN expression RPAREN
    {
        $$ = $2;
    }
    ;

%%

int main(int argc, char *argv[]) {
    if (argc > 1) {
        FILE *file = fopen(argv[1], "r");
        if (file) {
            yyin = file;
        } else {
            printf("Error: Cannot open file %s\n", argv[1]);
            return 1;
        }
    } else {
        yyin = stdin;
    }
    
    printf("=== Custom Compiler with AST ===\n");
    printf("Processing input...\n\n");
    
    yyparse();
    
    if (ast_root) {
        printf("\n=== AST ===\n");
        print_ast(ast_root, 0);
    }
    
    printf("\n=== Compilation Finished ===\n");
    return 0;
}