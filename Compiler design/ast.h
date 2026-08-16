#ifndef AST_H
#define AST_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

/* Forward declaration for Symbol */
typedef struct Symbol Symbol;

/* AST Node Types */
typedef enum {
    NODE_PROGRAM,
    NODE_FUNCTION,
    NODE_BLOCK,
    NODE_DECLARATION,
    NODE_DECLARATION_LIST,
    NODE_DECLARATION_ITEM,
    NODE_ASSIGNMENT,
    NODE_ARRAY_ASSIGNMENT,
    NODE_INCREMENT,
    NODE_DECREMENT,
    NODE_IF,
    NODE_IF_ELSE,
    NODE_FOR,
    NODE_WHILE,
    NODE_DO_WHILE,
    NODE_PRINTF,
    NODE_RETURN,
    NODE_BREAK,
    NODE_CONTINUE,
    NODE_BINARY_OP,
    NODE_UNARY_OP,
    NODE_NUM,
    NODE_FLOAT_NUM,
    NODE_ID,
    NODE_ARRAY_ACCESS,
    NODE_STRING,
    NODE_TYPE,
    NODE_EXPRESSION_LIST
} NodeType;

/* AST Node Structure */
typedef struct ASTNode {
    NodeType type;
    
    union {
        char *str_val;
        int int_val;
        float float_val;
        
        struct {
            char operator;
            struct ASTNode *left;
            struct ASTNode *right;
        } binary;
        
        struct {
            char operator;
            struct ASTNode *operand;
        } unary;
        
        struct {
            struct ASTNode *type;
            struct ASTNode *decl_list;
        } declaration;
        
        struct {
            struct ASTNode *first;
            struct ASTNode *rest;
        } decl_list;
        
        struct {
            struct ASTNode *id;
            struct ASTNode *type;
            struct ASTNode *init_value;
            int is_array;
            int array_size;
        } decl_item;
        
        struct {
            struct ASTNode *left;
            struct ASTNode *right;
        } assignment;
        
        struct {
            struct ASTNode *array;
            struct ASTNode *index;
            struct ASTNode *value;
        } array_assign;
        
        struct {
            struct ASTNode *condition;
            struct ASTNode *then_stmt;
            struct ASTNode *else_stmt;
        } if_stmt;
        
        struct {
            struct ASTNode *init;
            struct ASTNode *condition;
            struct ASTNode *update;
            struct ASTNode *body;
        } for_stmt;
        
        struct {
            struct ASTNode *condition;
            struct ASTNode *body;
        } while_stmt;
        
        struct {
            struct ASTNode *body;
            struct ASTNode *condition;
        } do_while_stmt;
        
        struct {
            struct ASTNode *format;
            struct ASTNode *args;
        } printf_stmt;
        
        struct {
            struct ASTNode **statements;
            int count;
        } block;
        
        struct {
            struct ASTNode **exprs;
            int count;
        } expr_list;
        
        struct {
            struct ASTNode *expr;
        } return_stmt;
        
        struct {
            struct ASTNode *return_type;
            char *name;
            struct ASTNode *body;
        } function;
    };
    
    struct ASTNode *next;
} ASTNode;

/* Global variables - declared as extern */
extern int line_no;
extern int break_flag;
extern int continue_flag;
extern int loop_depth;
extern FILE *yyin;

/* ============================================
   AST Creation Functions
   ============================================ */

ASTNode* create_program_node(ASTNode *func);
ASTNode* create_function_node(ASTNode *type, char *name, ASTNode *body);
ASTNode* create_block_node(ASTNode **statements, int count);
ASTNode* create_declaration_node(ASTNode *type, ASTNode *decl_list);
ASTNode* create_declaration_list_node(ASTNode *first, ASTNode *rest);
ASTNode* create_declaration_item_node(ASTNode *id, ASTNode *type, ASTNode *init, int is_array, int size);
ASTNode* create_assignment_node(ASTNode *left, ASTNode *right);
ASTNode* create_array_assignment_node(ASTNode *array, ASTNode *index, ASTNode *value);
ASTNode* create_unary_node(char op, ASTNode *operand);
ASTNode* create_if_node(ASTNode *cond, ASTNode *then_stmt, ASTNode *else_stmt);
ASTNode* create_for_node(ASTNode *init, ASTNode *cond, ASTNode *update, ASTNode *body);
ASTNode* create_while_node(ASTNode *cond, ASTNode *body);
ASTNode* create_do_while_node(ASTNode *body, ASTNode *cond);
ASTNode* create_printf_node(ASTNode *format, ASTNode *args);
ASTNode* create_return_node(ASTNode *expr);
ASTNode* create_break_node(void);
ASTNode* create_continue_node(void);
ASTNode* create_binary_node(char op, ASTNode *left, ASTNode *right);
ASTNode* create_num_node(int value);
ASTNode* create_float_node(float value);
ASTNode* create_id_node(char *name);
ASTNode* create_array_access_node(ASTNode *array, ASTNode *index);
ASTNode* create_string_node(char *str);
ASTNode* create_type_node(char *type);
ASTNode* create_expression_list_node(ASTNode **exprs, int count);

/* ============================================
   AST Evaluation Functions
   ============================================ */

void eval_program(ASTNode *node);
void eval_statement(ASTNode *node);
int eval_expression(ASTNode *node);

/* Symbol table functions */
void push_scope(void);
void pop_scope(void);
void add_symbol(char *name, char *type);
Symbol* find_symbol(char *name);
void update_symbol_int(char *name, int value);
void update_symbol_float(char *name, float value);
void print_symbol_table(void);

/* ============================================
   AST Utility Functions
   ============================================ */

void print_ast(ASTNode *node, int depth);
void free_ast(ASTNode *node);

#endif /* AST_H */