%{
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "parse.tab.h"

extern int line_no;
extern YYSTYPE yylval;
extern FILE *yyin;
%}

%option noyywrap
%option never-interactive

digit           [0-9]
letter          [a-zA-Z]
id              [a-zA-Z_][a-zA-Z0-9_]*
integer         {digit}+
floatnum        {digit}+\.{digit}+
string_lit      \"([^\"\\]|\\.)*\"
whitespace      [ \t]+
newline         \n
comment         "//".*
multi_comment   "/\*"([^*]|\*+[^*/])*\*+"/"

%%

{whitespace}    /* ignore whitespace */
{newline}       { line_no++; }
{comment}       /* ignore single line comment */
{multi_comment} /* ignore multi-line comment */

"int"           { return INT; }
"float"         { return FLOAT; }
"char"          { return CHAR; }
"double"        { return DOUBLE; }
"void"          { return VOID; }
"return"        { return RETURN; }
"if"            { return IF; }
"else"          { return ELSE; }
"for"           { return FOR; }
"while"         { return WHILE; }
"do"            { return DO; }
"printf"        { return PRINTF; }
"break"         { return BREAK; }
"continue"      { return CONTINUE; }
"main"          { return MAIN; }

"{"             { return LBRACE; }
"}"             { return RBRACE; }
"("             { return LPAREN; }
")"             { return RPAREN; }
"["             { return LBRACKET; }
"]"             { return RBRACKET; }
";"             { return SEMICOLON; }
","             { return COMMA; }
"="             { return ASSIGN; }
"+"             { return PLUS; }
"-"             { return MINUS; }
"*"             { return MULT; }
"/"             { return DIV; }
"%"             { return MOD; }
"++"            { return INC; }
"--"            { return DEC; }
"=="            { return EQ; }
"!="            { return NE; }
"<"             { return LT; }
">"             { return GT; }
"<="            { return LE; }
">="            { return GE; }
"&&"            { return AND; }
"||"            { return OR; }
"!"             { return NOT; }

{integer}       { yylval.num = atoi(yytext); return NUM; }
{floatnum}      { yylval.fnum = atof(yytext); return FLOAT_NUM; }
{string_lit}    { yylval.str = strdup(yytext); return STRING; }
{id}            { yylval.str = strdup(yytext); return ID; }

.               { printf("Unknown character: %s at line %d\n", yytext, line_no); }

%%
