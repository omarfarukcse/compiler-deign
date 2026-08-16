/* A Bison parser */

#ifndef YY_YY_PARSE_TAB_H_INCLUDED
# define YY_YY_PARSE_TAB_H_INCLUDED

/* Token kinds.  */
#define YYEMPTY -2
#define YYEOF 0
#define YYerror 256
#define YYUNDEF 257

/* Tokens */
#define NUM 258
#define FLOAT_NUM 259
#define ID 260
#define STRING 261
#define INT 262
#define FLOAT 263
#define CHAR 264
#define DOUBLE 265
#define VOID 266
#define IF 267
#define ELSE 268
#define FOR 269
#define WHILE 270
#define DO 271
#define RETURN 272
#define BREAK 273
#define CONTINUE 274
#define PRINTF 275
#define MAIN 276
#define LBRACE 277
#define RBRACE 278
#define LPAREN 279
#define RPAREN 280
#define LBRACKET 281
#define RBRACKET 282
#define SEMICOLON 283
#define COMMA 284
#define ASSIGN 285
#define OR 286
#define AND 287
#define EQ 288
#define NE 289
#define LT 290
#define GT 291
#define LE 292
#define GE 293
#define PLUS 294
#define MINUS 295
#define MULT 296
#define DIV 297
#define MOD 298
#define NOT 299
#define UMINUS 300
#define INC 301
#define DEC 302

/* Value type.  */
#ifndef YYSTYPE
#define YYSTYPE_IS_DECLARED 1
typedef union YYSTYPE
{
    int num;
    float fnum;
    char *str;
    struct ASTNode *node;
} YYSTYPE;
#endif /* !YYSTYPE */

extern YYSTYPE yylval;

int yyparse (void);

#endif /* !YY_YY_PARSE_TAB_H_INCLUDED */