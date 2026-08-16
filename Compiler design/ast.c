#include "ast.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

/* Global variables */
int line_no = 1;
int break_flag = 0;
int continue_flag = 0;
int loop_depth = 0;
FILE *yyin = NULL;
/* Symbol table with scope support */
typedef struct Symbol {
    char *name;
    char *type;
    int int_value;
    float float_value;
    int is_initialized;
    int is_array;
    int array_size;
    int *array_int_values;
    float *array_float_values;
    struct Symbol *next;
    struct Symbol *scope_next;
} Symbol;

typedef struct Scope {
    Symbol *symbols;
    struct Scope *parent;
} Scope;

Scope *current_scope = NULL;

/* ============================================
   Symbol Table Functions
   ============================================ */

/* Create a new scope */
void push_scope() {
    Scope *new_scope = (Scope*)malloc(sizeof(Scope));
    new_scope->symbols = NULL;
    new_scope->parent = current_scope;
    current_scope = new_scope;
}

/* Remove the current scope */
void pop_scope() {
    if (current_scope != NULL) {
        Scope *temp = current_scope;
        current_scope = current_scope->parent;
        
        /* Free all symbols in this scope */
        Symbol *sym = temp->symbols;
        while (sym != NULL) {
            Symbol *next = sym->scope_next;
            free(sym->name);
            free(sym->type);
            if (sym->array_int_values != NULL) {
                free(sym->array_int_values);
            }
            if (sym->array_float_values != NULL) {
                free(sym->array_float_values);
            }
            free(sym);
            sym = next;
        }
        free(temp);
    }
}

/* Add symbol to current scope */
void add_symbol(char *name, char *type) {
    if (current_scope == NULL) {
        push_scope();
    }
    
    Symbol *new_sym = (Symbol*)malloc(sizeof(Symbol));
    new_sym->name = strdup(name);
    new_sym->type = strdup(type);
    new_sym->int_value = 0;
    new_sym->float_value = 0.0;
    new_sym->is_initialized = 0;
    new_sym->is_array = 0;
    new_sym->array_size = 0;
    new_sym->array_int_values = NULL;
    new_sym->array_float_values = NULL;
    new_sym->next = NULL;
    new_sym->scope_next = current_scope->symbols;
    current_scope->symbols = new_sym;
}

/* Find symbol in all scopes */
Symbol* find_symbol(char *name) {
    Scope *scope = current_scope;
    while (scope != NULL) {
        Symbol *sym = scope->symbols;
        while (sym != NULL) {
            if (strcmp(sym->name, name) == 0) {
                return sym;
            }
            sym = sym->scope_next;
        }
        scope = scope->parent;
    }
    return NULL;
}

/* Update integer symbol value */
void update_symbol_int(char *name, int value) {
    Symbol *sym = find_symbol(name);
    if (sym != NULL) {
        sym->int_value = value;
        sym->is_initialized = 1;
    }
}

/* Update float symbol value */
void update_symbol_float(char *name, float value) {
    Symbol *sym = find_symbol(name);
    if (sym != NULL) {
        sym->float_value = value;
        sym->is_initialized = 1;
    }
}

/* Print symbol table */
void print_symbol_table() {
    printf("\n=== Symbol Table ===\n");
    Scope *scope = current_scope;
    while (scope != NULL) {
        Symbol *sym = scope->symbols;
        while (sym != NULL) {
            printf("Name: %s, Type: %s", sym->name, sym->type);
            if (sym->is_initialized) {
                if (strcmp(sym->type, "int") == 0) {
                    printf(", Value: %d", sym->int_value);
                } else if (strcmp(sym->type, "float") == 0) {
                    printf(", Value: %.2f", sym->float_value);
                }
            }
            if (sym->is_array) {
                printf(", Array[%d]", sym->array_size);
            }
            printf("\n");
            sym = sym->scope_next;
        }
        scope = scope->parent;
    }
    printf("====================\n\n");
}

/* ============================================
   AST Creation Functions
   ============================================ */

/* Helper function to create a new AST node */
ASTNode* create_node(NodeType type) {
    ASTNode *node = (ASTNode*)calloc(1, sizeof(ASTNode));
    node->type = type;
    return node;
}

/* Create program node */
ASTNode* create_program_node(ASTNode *func) {
    ASTNode *node = create_node(NODE_PROGRAM);
    node->function.name = func->function.name;
    node->function.return_type = func->function.return_type;
    node->function.body = func->function.body;
    return node;
}

/* Create function node */
ASTNode* create_function_node(ASTNode *type, char *name, ASTNode *body) {
    ASTNode *node = create_node(NODE_FUNCTION);
    node->function.return_type = type;
    node->function.name = strdup(name);
    node->function.body = body;
    return node;
}

/* Create block node */
ASTNode* create_block_node(ASTNode **statements, int count) {
    ASTNode *node = create_node(NODE_BLOCK);
    node->block.statements = (ASTNode**)malloc(count * sizeof(ASTNode*));
    for (int i = 0; i < count; i++) {
        node->block.statements[i] = statements[i];
    }
    node->block.count = count;
    return node;
}

/* Create declaration node */
ASTNode* create_declaration_node(ASTNode *type, ASTNode *decl_list) {
    ASTNode *node = create_node(NODE_DECLARATION);
    node->declaration.type = type;
    node->declaration.decl_list = decl_list;
    return node;
}

/* Create declaration list node */
ASTNode* create_declaration_list_node(ASTNode *first, ASTNode *rest) {
    ASTNode *node = create_node(NODE_DECLARATION_LIST);
    node->decl_list.first = first;
    node->decl_list.rest = rest;
    return node;
}

/* Create declaration item node */
ASTNode* create_declaration_item_node(ASTNode *id, ASTNode *type, ASTNode *init, int is_array, int size) {
    ASTNode *node = create_node(NODE_DECLARATION_ITEM);
    node->decl_item.id = id;
    node->decl_item.type = type;
    node->decl_item.init_value = init;
    node->decl_item.is_array = is_array;
    node->decl_item.array_size = size;
    return node;
}

/* Create assignment node */
ASTNode* create_assignment_node(ASTNode *left, ASTNode *right) {
    ASTNode *node = create_node(NODE_ASSIGNMENT);
    node->assignment.left = left;
    node->assignment.right = right;
    return node;
}

/* Create array assignment node */
ASTNode* create_array_assignment_node(ASTNode *array, ASTNode *index, ASTNode *value) {
    ASTNode *node = create_node(NODE_ARRAY_ASSIGNMENT);
    node->array_assign.array = array;
    node->array_assign.index = index;
    node->array_assign.value = value;
    return node;
}

/* Create unary node */
ASTNode* create_unary_node(char op, ASTNode *operand) {
    ASTNode *node = create_node(NODE_UNARY_OP);
    node->unary.operator = op;
    node->unary.operand = operand;
    return node;
}

/* Create if node */
ASTNode* create_if_node(ASTNode *cond, ASTNode *then_stmt, ASTNode *else_stmt) {
    ASTNode *node = create_node(else_stmt ? NODE_IF_ELSE : NODE_IF);
    node->if_stmt.condition = cond;
    node->if_stmt.then_stmt = then_stmt;
    node->if_stmt.else_stmt = else_stmt;
    return node;
}

/* Create for node */
ASTNode* create_for_node(ASTNode *init, ASTNode *cond, ASTNode *update, ASTNode *body) {
    ASTNode *node = create_node(NODE_FOR);
    node->for_stmt.init = init;
    node->for_stmt.condition = cond;
    node->for_stmt.update = update;
    node->for_stmt.body = body;
    return node;
}

/* Create while node */
ASTNode* create_while_node(ASTNode *cond, ASTNode *body) {
    ASTNode *node = create_node(NODE_WHILE);
    node->while_stmt.condition = cond;
    node->while_stmt.body = body;
    return node;
}

/* Create do-while node */
ASTNode* create_do_while_node(ASTNode *body, ASTNode *cond) {
    ASTNode *node = create_node(NODE_DO_WHILE);
    node->do_while_stmt.body = body;
    node->do_while_stmt.condition = cond;
    return node;
}

/* Create printf node */
ASTNode* create_printf_node(ASTNode *format, ASTNode *args) {
    ASTNode *node = create_node(NODE_PRINTF);
    node->printf_stmt.format = format;
    node->printf_stmt.args = args;
    return node;
}

/* Create return node */
ASTNode* create_return_node(ASTNode *expr) {
    ASTNode *node = create_node(NODE_RETURN);
    node->return_stmt.expr = expr;
    return node;
}

/* Create break node */
ASTNode* create_break_node() {
    return create_node(NODE_BREAK);
}

/* Create continue node */
ASTNode* create_continue_node() {
    return create_node(NODE_CONTINUE);
}

/* Create binary node */
ASTNode* create_binary_node(char op, ASTNode *left, ASTNode *right) {
    ASTNode *node = create_node(NODE_BINARY_OP);
    node->binary.operator = op;
    node->binary.left = left;
    node->binary.right = right;
    return node;
}

/* Create number node */
ASTNode* create_num_node(int value) {
    ASTNode *node = create_node(NODE_NUM);
    node->int_val = value;
    return node;
}

/* Create float node */
ASTNode* create_float_node(float value) {
    ASTNode *node = create_node(NODE_FLOAT_NUM);
    node->float_val = value;
    return node;
}

/* Create ID node */
ASTNode* create_id_node(char *name) {
    ASTNode *node = create_node(NODE_ID);
    node->str_val = strdup(name);
    return node;
}

/* Create array access node */
ASTNode* create_array_access_node(ASTNode *array, ASTNode *index) {
    ASTNode *node = create_node(NODE_ARRAY_ACCESS);
    node->decl_item.id = array;
    node->decl_item.array_size = eval_expression(index);
    return node;
}

/* Create string node */
ASTNode* create_string_node(char *str) {
    ASTNode *node = create_node(NODE_STRING);
    node->str_val = strdup(str);
    return node;
}

/* Create type node */
ASTNode* create_type_node(char *type) {
    ASTNode *node = create_node(NODE_TYPE);
    node->str_val = strdup(type);
    return node;
}

/* Create expression list node */
ASTNode* create_expression_list_node(ASTNode **exprs, int count) {
    ASTNode *node = create_node(NODE_EXPRESSION_LIST);
    node->expr_list.exprs = (ASTNode**)malloc(count * sizeof(ASTNode*));
    for (int i = 0; i < count; i++) {
        node->expr_list.exprs[i] = exprs[i];
    }
    node->expr_list.count = count;
    return node;
}

/* ============================================
   AST Evaluation Functions
   ============================================ */

/* Evaluate an expression node */
int eval_expression(ASTNode *node) {
    if (node == NULL) return 0;
    
    switch (node->type) {
        case NODE_NUM:
            return node->int_val;
            
        case NODE_FLOAT_NUM:
            return (int)node->float_val;
            
        case NODE_ID: {
            Symbol *sym = find_symbol(node->str_val);
            if (sym != NULL && sym->is_initialized) {
                if (strcmp(sym->type, "int") == 0) {
                    return sym->int_value;
                } else if (strcmp(sym->type, "float") == 0) {
                    return (int)sym->float_value;
                }
            }
            return 0;
        }
            
        case NODE_ARRAY_ACCESS: {
            char *array_name = node->decl_item.id->str_val;
            int index = eval_expression(node->decl_item.id);
            Symbol *sym = find_symbol(array_name);
            if (sym != NULL && sym->is_array && index >= 0 && index < sym->array_size) {
                if (strcmp(sym->type, "int") == 0) {
                    return sym->array_int_values[index];
                }
            }
            return 0;
        }
            
        case NODE_BINARY_OP: {
            int left = eval_expression(node->binary.left);
            int right = eval_expression(node->binary.right);
            
            switch (node->binary.operator) {
                case '+': return left + right;
                case '-': return left - right;
                case '*': return left * right;
                case '/': return right != 0 ? left / right : 0;
                case '%': return right != 0 ? left % right : 0;
                case '<': return left < right;
                case '>': return left > right;
                case 'L': return left <= right;  /* <= */
                case 'G': return left >= right;  /* >= */
                case 'E': return left == right;  /* == */
                case 'N': return left != right;  /* != */
                case '&': return left && right;  /* && */
                case '|': return left || right;  /* || */
                default: return 0;
            }
        }
            
        case NODE_UNARY_OP: {
            int operand = eval_expression(node->unary.operand);
            if (node->unary.operator == '-') {
                return -operand;
            } else if (node->unary.operator == '!') {
                return !operand;
            }
            return operand;
        }
            
        default:
            return 0;
    }
}

/* Evaluate a declaration item */
void eval_declaration_item(ASTNode *node) {
    if (node == NULL) return;
    
    if (node->type == NODE_DECLARATION_ITEM) {
        char *name = node->decl_item.id->str_val;
        char *type = node->decl_item.type != NULL ? node->decl_item.type->str_val : "int";
        
        if (find_symbol(name) == NULL) {
            add_symbol(name, type);
            Symbol *sym = find_symbol(name);
            
            if (node->decl_item.is_array) {
                sym->is_array = 1;
                sym->array_size = node->decl_item.array_size;
                if (strcmp(type, "int") == 0) {
                    sym->array_int_values = (int*)calloc(node->decl_item.array_size, sizeof(int));
                } else if (strcmp(type, "float") == 0) {
                    sym->array_float_values = (float*)calloc(node->decl_item.array_size, sizeof(float));
                }
            }
            
            if (node->decl_item.init_value != NULL) {
                int value = eval_expression(node->decl_item.init_value);
                if (strcmp(type, "int") == 0) {
                    update_symbol_int(name, value);
                } else if (strcmp(type, "float") == 0) {
                    update_symbol_float(name, (float)value);
                }
            }
        }
    } else if (node->type == NODE_DECLARATION_LIST) {
        eval_declaration_item(node->decl_list.first);
        eval_declaration_item(node->decl_list.rest);
    }
}

/* Evaluate a statement node */
void eval_statement(ASTNode *node) {
    if (node == NULL) return;
    
    switch (node->type) {
        case NODE_BLOCK: {
            push_scope();
            for (int i = 0; i < node->block.count; i++) {
                eval_statement(node->block.statements[i]);
                if (break_flag || continue_flag) break;
            }
            pop_scope();
            break;
        }
            
        case NODE_DECLARATION: {
            eval_declaration_item(node->declaration.decl_list);
            break;
        }
            
        case NODE_ASSIGNMENT: {
            char *name = node->assignment.left->str_val;
            int value = eval_expression(node->assignment.right);
            Symbol *sym = find_symbol(name);
            if (sym != NULL) {
                if (strcmp(sym->type, "int") == 0) {
                    update_symbol_int(name, value);
                } else if (strcmp(sym->type, "float") == 0) {
                    update_symbol_float(name, (float)value);
                }
            }
            break;
        }
            
        case NODE_ARRAY_ASSIGNMENT: {
            char *name = node->array_assign.array->str_val;
            int index = eval_expression(node->array_assign.index);
            int value = eval_expression(node->array_assign.value);
            Symbol *sym = find_symbol(name);
            if (sym != NULL && sym->is_array && index >= 0 && index < sym->array_size) {
                if (strcmp(sym->type, "int") == 0) {
                    sym->array_int_values[index] = value;
                } else if (strcmp(sym->type, "float") == 0) {
                    sym->array_float_values[index] = (float)value;
                }
            }
            break;
        }
            
        case NODE_UNARY_OP: {
            if (node->unary.operator == 'I') {  /* ++ */
                char *name = node->unary.operand->str_val;
                Symbol *sym = find_symbol(name);
                if (sym != NULL && strcmp(sym->type, "int") == 0) {
                    sym->int_value++;
                }
            } else if (node->unary.operator == 'D') {  /* -- */
                char *name = node->unary.operand->str_val;
                Symbol *sym = find_symbol(name);
                if (sym != NULL && strcmp(sym->type, "int") == 0) {
                    sym->int_value--;
                }
            }
            break;
        }
            
        case NODE_IF: {
            int cond = eval_expression(node->if_stmt.condition);
            if (cond) {
                eval_statement(node->if_stmt.then_stmt);
            }
            break;
        }
            
        case NODE_IF_ELSE: {
            int cond = eval_expression(node->if_stmt.condition);
            if (cond) {
                eval_statement(node->if_stmt.then_stmt);
            } else {
                eval_statement(node->if_stmt.else_stmt);
            }
            break;
        }
            
        case NODE_FOR: {
            loop_depth++;
            push_scope();
            
            /* Initialize */
            if (node->for_stmt.init != NULL) {
                eval_statement(node->for_stmt.init);
            }
            
            /* Execute loop */
            int cond = 1;
            if (node->for_stmt.condition != NULL) {
                cond = eval_expression(node->for_stmt.condition);
            }
            
            while (cond) {
                eval_statement(node->for_stmt.body);
                
                if (break_flag) {
                    break_flag = 0;
                    break;
                }
                
                if (continue_flag) {
                    continue_flag = 0;
                }
                
                if (node->for_stmt.update != NULL) {
                    eval_statement(node->for_stmt.update);
                }
                
                if (node->for_stmt.condition != NULL) {
                    cond = eval_expression(node->for_stmt.condition);
                }
            }
            
            pop_scope();
            loop_depth--;
            break;
        }
            
        case NODE_WHILE: {
            loop_depth++;
            int cond = eval_expression(node->while_stmt.condition);
            
            while (cond) {
                eval_statement(node->while_stmt.body);
                
                if (break_flag) {
                    break_flag = 0;
                    break;
                }
                
                if (continue_flag) {
                    continue_flag = 0;
                }
                
                cond = eval_expression(node->while_stmt.condition);
            }
            
            loop_depth--;
            break;
        }
            
        case NODE_DO_WHILE: {
            loop_depth++;
            int cond;
            
            do {
                eval_statement(node->do_while_stmt.body);
                
                if (break_flag) {
                    break_flag = 0;
                    break;
                }
                
                if (continue_flag) {
                    continue_flag = 0;
                }
                
                cond = eval_expression(node->do_while_stmt.condition);
            } while (cond);
            
            loop_depth--;
            break;
        }
            
        case NODE_PRINTF: {
            char *format = node->printf_stmt.format->str_val;
            /* Remove quotes */
            if (format[0] == '"') {
                format++;
                format[strlen(format)-1] = '\0';
            }
            
            /* Handle format string with %d */
            if (node->printf_stmt.args != NULL && node->printf_stmt.args->type == NODE_EXPRESSION_LIST) {
                /* Replace %d with values */
                char buffer[1024];
                char *src = format;
                char *dst = buffer;
                int arg_idx = 0;
                
                while (*src && arg_idx < node->printf_stmt.args->expr_list.count) {
                    if (*src == '%' && *(src+1) == 'd') {
                        int val = eval_expression(node->printf_stmt.args->expr_list.exprs[arg_idx++]);
                        dst += sprintf(dst, "%d", val);
                        src += 2;
                    } else {
                        *dst++ = *src++;
                    }
                }
                /* Copy remaining characters */
                while (*src) {
                    *dst++ = *src++;
                }
                *dst = '\0';
                printf("%s\n", buffer);
            } else {
                printf("%s\n", format);
            }
            break;
        }
            
        case NODE_RETURN: {
            if (node->return_stmt.expr != NULL) {
                int val = eval_expression(node->return_stmt.expr);
                printf("Return value: %d\n", val);
            } else {
                printf("Return without value\n");
            }
            break;
        }
            
        case NODE_BREAK: {
            if (loop_depth > 0) {
                break_flag = 1;
            }
            break;
        }
            
        case NODE_CONTINUE: {
            if (loop_depth > 0) {
                continue_flag = 1;
            }
            break;
        }
            
        default:
            break;
    }
}

/* Evaluate the entire program */
void eval_program(ASTNode *node) {
    if (node == NULL) return;
    
    if (node->type == NODE_PROGRAM) {
        push_scope();
        eval_statement(node->function.body);
        print_symbol_table();
        pop_scope();
    } else if (node->type == NODE_FUNCTION) {
        push_scope();
        eval_statement(node->function.body);
        print_symbol_table();
        pop_scope();
    }
}

/* ============================================
   AST Printing Functions
   ============================================ */

/* Print AST for debugging */
void print_ast(ASTNode *node, int depth) {
    if (node == NULL) return;
    
    char indent[100];
    for (int i = 0; i < depth; i++) indent[i] = ' ';
    indent[depth] = '\0';
    
    switch (node->type) {
        case NODE_PROGRAM:
            printf("%sProgram\n", indent);
            print_ast(node->function.body, depth + 2);
            break;
            
        case NODE_FUNCTION:
            printf("%sFunction: %s\n", indent, node->function.name);
            print_ast(node->function.body, depth + 2);
            break;
            
        case NODE_BLOCK:
            printf("%sBlock\n", indent);
            for (int i = 0; i < node->block.count; i++) {
                print_ast(node->block.statements[i], depth + 2);
            }
            break;
            
        case NODE_DECLARATION:
            printf("%sDeclaration\n", indent);
            print_ast(node->declaration.type, depth + 2);
            print_ast(node->declaration.decl_list, depth + 2);
            break;
            
        case NODE_DECLARATION_LIST:
            print_ast(node->decl_list.first, depth);
            if (node->decl_list.rest != NULL) {
                print_ast(node->decl_list.rest, depth);
            }
            break;
            
        case NODE_DECLARATION_ITEM:
            printf("%sDecl Item: ", indent);
            print_ast(node->decl_item.id, 0);
            if (node->decl_item.is_array) {
                printf("[%d]", node->decl_item.array_size);
            }
            if (node->decl_item.init_value != NULL) {
                printf(" = ");
                print_ast(node->decl_item.init_value, 0);
            }
            printf("\n");
            break;
            
        case NODE_ASSIGNMENT:
            printf("%sAssignment: ", indent);
            print_ast(node->assignment.left, 0);
            printf(" = ");
            print_ast(node->assignment.right, 0);
            printf("\n");
            break;
            
        case NODE_ARRAY_ASSIGNMENT:
            printf("%sArray Assignment: ", indent);
            print_ast(node->array_assign.array, 0);
            printf("[");
            print_ast(node->array_assign.index, 0);
            printf("] = ");
            print_ast(node->array_assign.value, 0);
            printf("\n");
            break;
            
        case NODE_IF:
            printf("%sIf Statement\n", indent);
            printf("%s  Condition: ", indent);
            print_ast(node->if_stmt.condition, 0);
            printf("\n");
            printf("%s  Then:\n", indent);
            print_ast(node->if_stmt.then_stmt, depth + 4);
            break;
            
        case NODE_IF_ELSE:
            printf("%sIf-Else Statement\n", indent);
            printf("%s  Condition: ", indent);
            print_ast(node->if_stmt.condition, 0);
            printf("\n");
            printf("%s  Then:\n", indent);
            print_ast(node->if_stmt.then_stmt, depth + 4);
            printf("%s  Else:\n", indent);
            print_ast(node->if_stmt.else_stmt, depth + 4);
            break;
            
        case NODE_FOR:
            printf("%sFor Loop\n", indent);
            printf("%s  Init: ", indent);
            print_ast(node->for_stmt.init, 0);
            printf("\n");
            printf("%s  Body:\n", indent);
            print_ast(node->for_stmt.body, depth + 4);
            break;
            
        case NODE_WHILE:
            printf("%sWhile Loop\n", indent);
            printf("%s  Body:\n", indent);
            print_ast(node->while_stmt.body, depth + 4);
            break;
            
        case NODE_DO_WHILE:
            printf("%sDo-While Loop\n", indent);
            printf("%s  Body:\n", indent);
            print_ast(node->do_while_stmt.body, depth + 4);
            break;
            
        case NODE_PRINTF:
            printf("%sPrintf: %s\n", indent, node->printf_stmt.format->str_val);
            if (node->printf_stmt.args != NULL) {
                print_ast(node->printf_stmt.args, depth + 2);
            }
            break;
            
        case NODE_RETURN:
            printf("%sReturn", indent);
            if (node->return_stmt.expr != NULL) {
                printf(": ");
                print_ast(node->return_stmt.expr, 0);
            }
            printf("\n");
            break;
            
        case NODE_BREAK:
            printf("%sBreak\n", indent);
            break;
            
        case NODE_CONTINUE:
            printf("%sContinue\n", indent);
            break;
            
        case NODE_BINARY_OP:
            printf("%sBinary Op: %c\n", indent, node->binary.operator);
            printf("%s  Left: ", indent);
            print_ast(node->binary.left, 0);
            printf("\n");
            printf("%s  Right: ", indent);
            print_ast(node->binary.right, 0);
            printf("\n");
            break;
            
        case NODE_UNARY_OP:
            printf("%sUnary Op: %c\n", indent, node->unary.operator);
            printf("%s  Operand: ", indent);
            print_ast(node->unary.operand, 0);
            printf("\n");
            break;
            
        case NODE_NUM:
            printf("%s%d", indent, node->int_val);
            break;
            
        case NODE_FLOAT_NUM:
            printf("%s%.2f", indent, node->float_val);
            break;
            
        case NODE_ID:
            printf("%s%s", indent, node->str_val);
            break;
            
        case NODE_ARRAY_ACCESS:
            printf("%sArray Access: ", indent);
            print_ast(node->decl_item.id, 0);
            printf("[");
            print_ast(node->decl_item.id, 0);
            printf("]");
            break;
            
        case NODE_STRING:
            printf("%s%s", indent, node->str_val);
            break;
            
        case NODE_TYPE:
            printf("%s%s", indent, node->str_val);
            break;
            
        case NODE_EXPRESSION_LIST:
            printf("%sExpression List (%d items)\n", indent, node->expr_list.count);
            for (int i = 0; i < node->expr_list.count; i++) {
                printf("%s  [%d]: ", indent, i);
                print_ast(node->expr_list.exprs[i], 0);
                printf("\n");
            }
            break;
            
        default:
            printf("%sUnknown Node Type: %d\n", indent, node->type);
            break;
    }
}

/* ============================================
   AST Memory Management
   ============================================ */

/* Free AST memory */
void free_ast(ASTNode *node) {
    if (node == NULL) return;
    
    switch (node->type) {
        case NODE_BLOCK:
            for (int i = 0; i < node->block.count; i++) {
                free_ast(node->block.statements[i]);
            }
            free(node->block.statements);
            break;
            
        case NODE_DECLARATION:
            free_ast(node->declaration.type);
            free_ast(node->declaration.decl_list);
            break;
            
        case NODE_DECLARATION_LIST:
            free_ast(node->decl_list.first);
            free_ast(node->decl_list.rest);
            break;
            
        case NODE_DECLARATION_ITEM:
            free_ast(node->decl_item.id);
            free_ast(node->decl_item.type);
            free_ast(node->decl_item.init_value);
            break;
            
        case NODE_ASSIGNMENT:
            free_ast(node->assignment.left);
            free_ast(node->assignment.right);
            break;
            
        case NODE_ARRAY_ASSIGNMENT:
            free_ast(node->array_assign.array);
            free_ast(node->array_assign.index);
            free_ast(node->array_assign.value);
            break;
            
        case NODE_IF:
        case NODE_IF_ELSE:
            free_ast(node->if_stmt.condition);
            free_ast(node->if_stmt.then_stmt);
            free_ast(node->if_stmt.else_stmt);
            break;
            
        case NODE_FOR:
            free_ast(node->for_stmt.init);
            free_ast(node->for_stmt.condition);
            free_ast(node->for_stmt.update);
            free_ast(node->for_stmt.body);
            break;
            
        case NODE_WHILE:
            free_ast(node->while_stmt.condition);
            free_ast(node->while_stmt.body);
            break;
            
        case NODE_DO_WHILE:
            free_ast(node->do_while_stmt.body);
            free_ast(node->do_while_stmt.condition);
            break;
            
        case NODE_PRINTF:
            free_ast(node->printf_stmt.format);
            free_ast(node->printf_stmt.args);
            break;
            
        case NODE_RETURN:
            free_ast(node->return_stmt.expr);
            break;
            
        case NODE_BINARY_OP:
            free_ast(node->binary.left);
            free_ast(node->binary.right);
            break;
            
        case NODE_UNARY_OP:
            free_ast(node->unary.operand);
            break;
            
        case NODE_ID:
        case NODE_STRING:
        case NODE_TYPE:
            free(node->str_val);
            break;
            
        case NODE_EXPRESSION_LIST:
            for (int i = 0; i < node->expr_list.count; i++) {
                free_ast(node->expr_list.exprs[i]);
            }
            free(node->expr_list.exprs);
            break;
            
        case NODE_FUNCTION:
            free(node->function.name);
            free_ast(node->function.return_type);
            free_ast(node->function.body);
            break;
            
        case NODE_PROGRAM:
            free_ast(node->function.body);
            break;
            
        default:
            break;
    }
    
    free(node);
}

/* ============================================
   Helper Functions
   ============================================ */

/* Get variable value as integer (for external use) */
int get_variable_value(char *name) {
    Symbol *sym = find_symbol(name);
    if (sym != NULL && sym->is_initialized) {
        if (strcmp(sym->type, "int") == 0) {
            return sym->int_value;
        }
    }
    return 0;
}

/* Get variable value as float (for external use) */
float get_variable_float_value(char *name) {
    Symbol *sym = find_symbol(name);
    if (sym != NULL && sym->is_initialized) {
        if (strcmp(sym->type, "float") == 0) {
            return sym->float_value;
        }
    }
    return 0.0;
}