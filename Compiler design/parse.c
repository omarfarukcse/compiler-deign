/* A Bison parser, made by GNU Bison 2.7.  */

/* Bison implementation for Yacc-like parsers in C
   
      Copyright (C) 1984, 1989-1990, 2000-2012 Free Software Foundation, Inc.
   
   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.
   
   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.
   
   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.
   
   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.7"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* Copy the first part of user declarations.  */
/* Line 371 of yacc.c  */
#line 1 "parse.y"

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

/* Line 371 of yacc.c  */
#line 86 "parse.c"

# ifndef YY_NULL
#  if defined __cplusplus && 201103L <= __cplusplus
#   define YY_NULL nullptr
#  else
#   define YY_NULL 0
#  endif
# endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* In a future release of Bison, this section will be replaced
   by #include "parse.h".  */
#ifndef YY_YY_PARSE_H_INCLUDED
# define YY_YY_PARSE_H_INCLUDED
/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     NUM = 258,
     FLOAT_NUM = 259,
     ID = 260,
     STRING = 261,
     INT = 262,
     FLOAT = 263,
     CHAR = 264,
     DOUBLE = 265,
     VOID = 266,
     IF = 267,
     ELSE = 268,
     FOR = 269,
     WHILE = 270,
     DO = 271,
     RETURN = 272,
     BREAK = 273,
     CONTINUE = 274,
     PRINTF = 275,
     MAIN = 276,
     LBRACE = 277,
     RBRACE = 278,
     LPAREN = 279,
     RPAREN = 280,
     LBRACKET = 281,
     RBRACKET = 282,
     SEMICOLON = 283,
     COMMA = 284,
     ASSIGN = 285,
     OR = 286,
     AND = 287,
     NE = 288,
     EQ = 289,
     GE = 290,
     LE = 291,
     GT = 292,
     LT = 293,
     MINUS = 294,
     PLUS = 295,
     MOD = 296,
     DIV = 297,
     MULT = 298,
     NOT = 299,
     UMINUS = 300,
     DEC = 301,
     INC = 302
   };
#endif


#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
{
/* Line 387 of yacc.c  */
#line 19 "parse.y"

    int num;
    float fnum;
    char *str;
    ASTNode *node;


/* Line 387 of yacc.c  */
#line 184 "parse.c"
} YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
#endif

extern YYSTYPE yylval;

#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */

#endif /* !YY_YY_PARSE_H_INCLUDED  */

/* Copy the second part of user declarations.  */

/* Line 390 of yacc.c  */
#line 212 "parse.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(E) ((void) (E))
#else
# define YYUSE(E) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(N) (N)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int yyi)
#else
static int
YYID (yyi)
    int yyi;
#endif
{
  return yyi;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)				\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack_alloc, Stack, yysize);			\
	Stack = &yyptr->Stack_alloc;					\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, (Count) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYSIZE_T yyi;                         \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (YYID (0))
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  9
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   332

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  48
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  24
/* YYNRULES -- Number of rules.  */
#define YYNRULES  75
/* YYNRULES -- Number of states.  */
#define YYNSTATES  151

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   302

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint8 yyprhs[] =
{
       0,     0,     3,     5,    13,    15,    17,    19,    21,    23,
      24,    26,    28,    31,    34,    37,    39,    41,    43,    45,
      48,    51,    54,    57,    61,    63,    66,    69,    71,    75,
      77,    81,    86,    90,    97,   100,   103,   109,   117,   127,
     129,   131,   132,   134,   135,   137,   138,   144,   152,   157,
     164,   166,   170,   173,   175,   177,   179,   181,   183,   185,
     190,   194,   198,   202,   206,   210,   214,   218,   222,   226,
     230,   234,   238,   242,   245,   248
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int8 yyrhs[] =
{
      49,     0,    -1,    50,    -1,    51,    21,    24,    25,    22,
      52,    23,    -1,     7,    -1,     8,    -1,     9,    -1,    10,
      -1,    11,    -1,    -1,    53,    -1,    54,    -1,    53,    54,
      -1,    55,    28,    -1,    58,    28,    -1,    59,    -1,    60,
      -1,    64,    -1,    65,    -1,    66,    28,    -1,    68,    28,
      -1,    69,    28,    -1,    70,    28,    -1,    22,    52,    23,
      -1,    28,    -1,    71,    28,    -1,    51,    56,    -1,    57,
      -1,    56,    29,    57,    -1,     5,    -1,     5,    30,    71,
      -1,     5,    26,     3,    27,    -1,     5,    30,    71,    -1,
       5,    26,    71,    27,    30,    71,    -1,     5,    47,    -1,
       5,    46,    -1,    12,    24,    71,    25,    54,    -1,    12,
      24,    71,    25,    54,    13,    54,    -1,    14,    24,    61,
      28,    62,    28,    63,    25,    54,    -1,    55,    -1,    58,
      -1,    -1,    71,    -1,    -1,    58,    -1,    -1,    15,    24,
      71,    25,    54,    -1,    16,    54,    15,    24,    71,    25,
      28,    -1,    20,    24,     6,    25,    -1,    20,    24,     6,
      29,    67,    25,    -1,    71,    -1,    67,    29,    71,    -1,
      17,    71,    -1,    17,    -1,    18,    -1,    19,    -1,     3,
      -1,     4,    -1,     5,    -1,     5,    26,    71,    27,    -1,
      71,    40,    71,    -1,    71,    39,    71,    -1,    71,    43,
      71,    -1,    71,    42,    71,    -1,    71,    41,    71,    -1,
      71,    38,    71,    -1,    71,    37,    71,    -1,    71,    36,
      71,    -1,    71,    35,    71,    -1,    71,    34,    71,    -1,
      71,    33,    71,    -1,    71,    32,    71,    -1,    71,    31,
      71,    -1,    44,    71,    -1,    39,    71,    -1,    24,    71,
      25,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,    81,    81,    89,    97,    98,    99,   100,   101,   106,
     109,   116,   122,   136,   140,   144,   148,   152,   156,   160,
     164,   168,   172,   176,   180,   184,   191,   211,   215,   222,
     226,   230,   237,   241,   245,   249,   256,   260,   267,   274,
     278,   283,   289,   294,   300,   305,   311,   318,   325,   329,
     336,   342,   356,   360,   367,   374,   381,   385,   389,   393,
     397,   401,   405,   409,   413,   417,   421,   425,   429,   433,
     437,   441,   445,   449,   453,   457
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || 0
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "NUM", "FLOAT_NUM", "ID", "STRING",
  "INT", "FLOAT", "CHAR", "DOUBLE", "VOID", "IF", "ELSE", "FOR", "WHILE",
  "DO", "RETURN", "BREAK", "CONTINUE", "PRINTF", "MAIN", "LBRACE",
  "RBRACE", "LPAREN", "RPAREN", "LBRACKET", "RBRACKET", "SEMICOLON",
  "COMMA", "ASSIGN", "OR", "AND", "NE", "EQ", "GE", "LE", "GT", "LT",
  "MINUS", "PLUS", "MOD", "DIV", "MULT", "NOT", "UMINUS", "DEC", "INC",
  "$accept", "program", "function_definition", "type", "block",
  "statement_list", "statement", "declaration", "declaration_list",
  "declaration_item", "assignment", "if_statement", "for_statement",
  "for_init", "for_condition", "for_update", "while_statement",
  "do_while_statement", "printf_statement", "expression_list",
  "return_statement", "break_statement", "continue_statement",
  "expression", YY_NULL
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    48,    49,    50,    51,    51,    51,    51,    51,    52,
      52,    53,    53,    54,    54,    54,    54,    54,    54,    54,
      54,    54,    54,    54,    54,    54,    55,    56,    56,    57,
      57,    57,    58,    58,    58,    58,    59,    59,    60,    61,
      61,    61,    62,    62,    63,    63,    64,    65,    66,    66,
      67,    67,    68,    68,    69,    70,    71,    71,    71,    71,
      71,    71,    71,    71,    71,    71,    71,    71,    71,    71,
      71,    71,    71,    71,    71,    71
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     7,     1,     1,     1,     1,     1,     0,
       1,     1,     2,     2,     2,     1,     1,     1,     1,     2,
       2,     2,     2,     3,     1,     2,     2,     1,     3,     1,
       3,     4,     3,     6,     2,     2,     5,     7,     9,     1,
       1,     0,     1,     0,     1,     0,     5,     7,     4,     6,
       1,     3,     2,     1,     1,     1,     1,     1,     1,     4,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     2,     2,     3
};

/* YYDEFACT[STATE-NAME] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     4,     5,     6,     7,     8,     0,     2,     0,     1,
       0,     0,     0,     9,    56,    57,    58,     0,     0,     0,
       0,    53,    54,    55,     0,     9,     0,    24,     0,     0,
       0,     0,    10,    11,     0,     0,    15,    16,    17,    18,
       0,     0,     0,     0,     0,     0,     0,    35,    34,     0,
      41,     0,     0,    58,    52,     0,     0,     0,    74,    73,
      29,    26,    27,     3,    12,    13,    14,    19,    20,    21,
      22,    25,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    32,     0,     0,    39,
      40,     0,     0,     0,     0,     0,    23,    75,     0,     0,
       0,    72,    71,    70,    69,    68,    67,    66,    65,    61,
      60,    64,    63,    62,    59,     0,     0,    43,     0,     0,
       0,    48,     0,     0,    30,    28,     0,    36,     0,     0,
      42,    46,     0,    59,     0,    50,    31,    33,     0,     0,
      45,     0,    49,     0,    37,    44,     0,    47,    51,     0,
      38
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     6,     7,    30,    31,    32,    33,    34,    61,    62,
      35,    36,    37,    91,   129,   146,    38,    39,    40,   134,
      41,    42,    43,    44
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -50
static const yytype_int16 yypact[] =
{
       8,   -50,   -50,   -50,   -50,   -50,     7,   -50,   -13,   -50,
     -14,    -4,     0,   127,   -50,   -50,   -21,     3,    18,    66,
     127,    -1,   -50,   -50,    68,   127,    -1,   -50,    -1,    -1,
      32,    70,   127,   -50,    69,    71,   -50,   -50,   -50,   -50,
      72,    75,    77,    80,   266,    -1,    -1,   -50,   -50,    -1,
      78,    -1,    79,    83,    13,    90,    87,   142,   -50,   -50,
       2,    88,   -50,   -50,   -50,   -50,   -50,   -50,   -50,   -50,
     -50,   -50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   216,    13,   161,    -6,   -50,
     -50,    91,   180,    82,    -1,     4,   -50,   -50,   117,    -1,
      32,   278,   289,    35,    35,    73,    73,    73,    73,    39,
      39,   -50,   -50,   -50,    92,   127,    -1,    -1,   127,    -1,
     233,   -50,    -1,    94,    13,   -50,    -1,   110,   250,    96,
      13,   -50,   199,   -50,    10,    13,   -50,    13,   127,    92,
     120,    98,   -50,    -1,   -50,   -50,   102,   -50,    13,   127,
     -50
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -50,   -50,   -50,   133,   115,   -50,   -20,   100,   -50,    48,
     -49,   -50,   -50,   -50,   -50,   -50,   -50,   -50,   -50,   -50,
     -50,   -50,   -50,   -15
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -1
static const yytype_uint8 yytable[] =
{
      52,    90,    14,    15,    53,    45,    54,     9,    10,    46,
      11,    57,    64,    58,    59,     1,     2,     3,     4,     5,
     116,    12,    13,    26,    46,    47,    48,    49,    98,   121,
      85,    86,    99,   122,    87,   142,    92,    60,    28,   143,
      47,    48,    50,    29,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,   112,   113,
      76,    77,    78,    79,    80,    81,    82,    83,    84,   120,
      82,    83,    84,    88,   124,     1,     2,     3,     4,     5,
      51,   145,    55,    63,    93,   127,    95,    65,   131,    66,
      67,   128,   130,    68,   132,    69,   119,   135,    70,    94,
      96,   137,    80,    81,    82,    83,    84,   100,   144,   117,
     123,   136,   126,   138,   140,    88,   147,   149,   148,   150,
      14,    15,    16,     8,     1,     2,     3,     4,     5,    17,
      56,    18,    19,    20,    21,    22,    23,    24,   125,    25,
      89,    26,     0,     0,     0,    27,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    28,    97,     0,     0,
       0,    29,     0,    72,    73,    74,    75,    76,    77,    78,
      79,    80,    81,    82,    83,    84,   115,     0,     0,     0,
       0,     0,    72,    73,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,   118,     0,     0,     0,     0,
       0,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,   141,     0,     0,     0,     0,     0,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,   114,     0,     0,     0,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
     133,     0,     0,     0,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,   139,     0,     0,
       0,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    71,     0,     0,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      73,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84
};

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-50)))

#define yytable_value_is_error(Yytable_value) \
  YYID (0)

static const yytype_int16 yycheck[] =
{
      20,    50,     3,     4,     5,    26,    21,     0,    21,    30,
      24,    26,    32,    28,    29,     7,     8,     9,    10,    11,
      26,    25,    22,    24,    30,    46,    47,    24,    26,    25,
      45,    46,    30,    29,    49,    25,    51,     5,    39,    29,
      46,    47,    24,    44,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    94,
      41,    42,    43,     5,    99,     7,     8,     9,    10,    11,
      24,   140,    24,    23,    15,   115,     6,    28,   118,    28,
      28,   116,   117,    28,   119,    28,    24,   122,    28,    26,
      23,   126,    39,    40,    41,    42,    43,    29,   138,    28,
       3,    27,    30,    13,    28,     5,    28,    25,   143,   149,
       3,     4,     5,     0,     7,     8,     9,    10,    11,    12,
      25,    14,    15,    16,    17,    18,    19,    20,   100,    22,
      50,    24,    -1,    -1,    -1,    28,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    39,    25,    -1,    -1,
      -1,    44,    -1,    31,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    25,    -1,    -1,    -1,
      -1,    -1,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    25,    -1,    -1,    -1,    -1,
      -1,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    25,    -1,    -1,    -1,    -1,    -1,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    27,    -1,    -1,    -1,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      27,    -1,    -1,    -1,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    27,    -1,    -1,
      -1,    31,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    28,    -1,    -1,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    43
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     7,     8,     9,    10,    11,    49,    50,    51,     0,
      21,    24,    25,    22,     3,     4,     5,    12,    14,    15,
      16,    17,    18,    19,    20,    22,    24,    28,    39,    44,
      51,    52,    53,    54,    55,    58,    59,    60,    64,    65,
      66,    68,    69,    70,    71,    26,    30,    46,    47,    24,
      24,    24,    54,     5,    71,    24,    52,    71,    71,    71,
       5,    56,    57,    23,    54,    28,    28,    28,    28,    28,
      28,    28,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    71,    71,    71,     5,    55,
      58,    61,    71,    15,    26,     6,    23,    25,    26,    30,
      29,    71,    71,    71,    71,    71,    71,    71,    71,    71,
      71,    71,    71,    71,    27,    25,    26,    28,    25,    24,
      71,    25,    29,     3,    71,    57,    30,    54,    71,    62,
      71,    54,    71,    27,    67,    71,    27,    71,    13,    27,
      28,    25,    25,    29,    54,    58,    63,    28,    71,    25,
      54
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  However,
   YYFAIL appears to be in use.  Nevertheless, it is formally deprecated
   in Bison 2.4.2's NEWS entry, where a plan to phase it out is
   discussed.  */

#define YYFAIL		goto yyerrlab
#if defined YYFAIL
  /* This is here to suppress warnings from the GCC cpp's
     -Wunused-macros.  Normally we don't worry about that warning, but
     some users do, and we want to make it easy for users to remove
     YYFAIL uses, which will produce warnings from Bison 2.5.  */
#endif

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                  \
do                                                              \
  if (yychar == YYEMPTY)                                        \
    {                                                           \
      yychar = (Token);                                         \
      yylval = (Value);                                         \
      YYPOPSTACK (yylen);                                       \
      yystate = *yyssp;                                         \
      goto yybackup;                                            \
    }                                                           \
  else                                                          \
    {                                                           \
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))

/* Error token number */
#define YYTERROR	1
#define YYERRCODE	256


/* This macro is provided for backward compatibility. */
#ifndef YY_LOCATION_PRINT
# define YY_LOCATION_PRINT(File, Loc) ((void) 0)
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */
#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  FILE *yyo = yyoutput;
  YYUSE (yyo);
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
        break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *yybottom, yytype_int16 *yytop)
#else
static void
yy_stack_print (yybottom, yytop)
    yytype_int16 *yybottom;
    yytype_int16 *yytop;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return 1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return 2 if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYSIZE_T *yymsg_alloc, char **yymsg,
                yytype_int16 *yyssp, int yytoken)
{
  YYSIZE_T yysize0 = yytnamerr (YY_NULL, yytname[yytoken]);
  YYSIZE_T yysize = yysize0;
  enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULL;
  /* Arguments of yyformat. */
  char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
  /* Number of reported tokens (one for the "unexpected", one per
     "expected"). */
  int yycount = 0;

  /* There are many possibilities here to consider:
     - Assume YYFAIL is not used.  It's too flawed to consider.  See
       <http://lists.gnu.org/archive/html/bison-patches/2009-12/msg00024.html>
       for details.  YYERROR is fine as it does not invoke this
       function.
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yytoken != YYEMPTY)
    {
      int yyn = yypact[*yyssp];
      yyarg[yycount++] = yytname[yytoken];
      if (!yypact_value_is_default (yyn))
        {
          /* Start YYX at -YYN if negative to avoid negative indexes in
             YYCHECK.  In other words, skip the first -YYN actions for
             this state because they are default actions.  */
          int yyxbegin = yyn < 0 ? -yyn : 0;
          /* Stay within bounds of both yycheck and yytname.  */
          int yychecklim = YYLAST - yyn + 1;
          int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
          int yyx;

          for (yyx = yyxbegin; yyx < yyxend; ++yyx)
            if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR
                && !yytable_value_is_error (yytable[yyx + yyn]))
              {
                if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
                  {
                    yycount = 1;
                    yysize = yysize0;
                    break;
                  }
                yyarg[yycount++] = yytname[yyx];
                {
                  YYSIZE_T yysize1 = yysize + yytnamerr (YY_NULL, yytname[yyx]);
                  if (! (yysize <= yysize1
                         && yysize1 <= YYSTACK_ALLOC_MAXIMUM))
                    return 2;
                  yysize = yysize1;
                }
              }
        }
    }

  switch (yycount)
    {
# define YYCASE_(N, S)                      \
      case N:                               \
        yyformat = S;                       \
      break
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
# undef YYCASE_
    }

  {
    YYSIZE_T yysize1 = yysize + yystrlen (yyformat);
    if (! (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM))
      return 2;
    yysize = yysize1;
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return 1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yyarg[yyi++]);
          yyformat += 2;
        }
      else
        {
          yyp++;
          yyformat++;
        }
  }
  return 0;
}
#endif /* YYERROR_VERBOSE */

/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
        break;
    }
}




/* The lookahead symbol.  */
int yychar;


#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval YY_INITIAL_VALUE(yyval_default);

/* Number of syntax errors so far.  */
int yynerrs;


/*----------.
| yyparse.  |
`----------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{
    int yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       `yyss': related to states.
       `yyvs': related to semantic values.

       Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yytype_int16 yyssa[YYINITDEPTH];
    yytype_int16 *yyss;
    yytype_int16 *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    YYSIZE_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken = 0;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yyssp = yyss = yyssa;
  yyvsp = yyvs = yyvsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */
  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;

	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),
		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss_alloc, yyss);
	YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;

/*-----------.
| yybackup.  |
`-----------*/
yybackup:

  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);

  /* Discard the shifted token.  */
  yychar = YYEMPTY;

  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 2:
/* Line 1792 of yacc.c  */
#line 82 "parse.y"
    {
        ast_root = (yyvsp[(1) - (1)].node);
        eval_program(ast_root);
    }
    break;

  case 3:
/* Line 1792 of yacc.c  */
#line 90 "parse.y"
    {
        (yyval.node) = create_function_node((yyvsp[(1) - (7)].node), "main", (yyvsp[(6) - (7)].node));
        printf("\nMain function parsed successfully\n");
    }
    break;

  case 4:
/* Line 1792 of yacc.c  */
#line 97 "parse.y"
    { (yyval.node) = create_type_node("int"); }
    break;

  case 5:
/* Line 1792 of yacc.c  */
#line 98 "parse.y"
    { (yyval.node) = create_type_node("float"); }
    break;

  case 6:
/* Line 1792 of yacc.c  */
#line 99 "parse.y"
    { (yyval.node) = create_type_node("char"); }
    break;

  case 7:
/* Line 1792 of yacc.c  */
#line 100 "parse.y"
    { (yyval.node) = create_type_node("double"); }
    break;

  case 8:
/* Line 1792 of yacc.c  */
#line 101 "parse.y"
    { (yyval.node) = create_type_node("void"); }
    break;

  case 9:
/* Line 1792 of yacc.c  */
#line 106 "parse.y"
    {
        (yyval.node) = create_block_node(NULL, 0);
    }
    break;

  case 10:
/* Line 1792 of yacc.c  */
#line 110 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 11:
/* Line 1792 of yacc.c  */
#line 117 "parse.y"
    {
        ASTNode **stmts = (ASTNode**)malloc(sizeof(ASTNode*));
        stmts[0] = (yyvsp[(1) - (1)].node);
        (yyval.node) = create_block_node(stmts, 1);
    }
    break;

  case 12:
/* Line 1792 of yacc.c  */
#line 123 "parse.y"
    {
        ASTNode **stmts = (ASTNode**)malloc(((yyvsp[(1) - (2)].node)->block.count + 1) * sizeof(ASTNode*));
        for (int i = 0; i < (yyvsp[(1) - (2)].node)->block.count; i++) {
            stmts[i] = (yyvsp[(1) - (2)].node)->block.statements[i];
        }
        stmts[(yyvsp[(1) - (2)].node)->block.count] = (yyvsp[(2) - (2)].node);
        (yyval.node) = create_block_node(stmts, (yyvsp[(1) - (2)].node)->block.count + 1);
        free((yyvsp[(1) - (2)].node)->block.statements);
        free((yyvsp[(1) - (2)].node));
    }
    break;

  case 13:
/* Line 1792 of yacc.c  */
#line 137 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (2)].node);
    }
    break;

  case 14:
/* Line 1792 of yacc.c  */
#line 141 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (2)].node);
    }
    break;

  case 15:
/* Line 1792 of yacc.c  */
#line 145 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 16:
/* Line 1792 of yacc.c  */
#line 149 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 17:
/* Line 1792 of yacc.c  */
#line 153 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 18:
/* Line 1792 of yacc.c  */
#line 157 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 19:
/* Line 1792 of yacc.c  */
#line 161 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (2)].node);
    }
    break;

  case 20:
/* Line 1792 of yacc.c  */
#line 165 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (2)].node);
    }
    break;

  case 21:
/* Line 1792 of yacc.c  */
#line 169 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (2)].node);
    }
    break;

  case 22:
/* Line 1792 of yacc.c  */
#line 173 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (2)].node);
    }
    break;

  case 23:
/* Line 1792 of yacc.c  */
#line 177 "parse.y"
    {
        (yyval.node) = (yyvsp[(2) - (3)].node);
    }
    break;

  case 24:
/* Line 1792 of yacc.c  */
#line 181 "parse.y"
    {
        (yyval.node) = create_block_node(NULL, 0);
    }
    break;

  case 25:
/* Line 1792 of yacc.c  */
#line 185 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (2)].node);
    }
    break;

  case 26:
/* Line 1792 of yacc.c  */
#line 192 "parse.y"
    {
        /* Set type for all declaration items */
        ASTNode *decl = (yyvsp[(2) - (2)].node);
        if (decl->type == NODE_DECLARATION_ITEM) {
            decl->decl_item.type = (yyvsp[(1) - (2)].node);
        } else if (decl->type == NODE_DECLARATION_LIST) {
            ASTNode *item = decl;
            while (item != NULL) {
                if (item->type == NODE_DECLARATION_ITEM) {
                    item->decl_item.type = (yyvsp[(1) - (2)].node);
                }
                item = item->decl_list.rest;
            }
        }
        (yyval.node) = create_declaration_node((yyvsp[(1) - (2)].node), (yyvsp[(2) - (2)].node));
    }
    break;

  case 27:
/* Line 1792 of yacc.c  */
#line 212 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 28:
/* Line 1792 of yacc.c  */
#line 216 "parse.y"
    {
        (yyval.node) = create_declaration_list_node((yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 29:
/* Line 1792 of yacc.c  */
#line 223 "parse.y"
    {
        (yyval.node) = create_declaration_item_node(create_id_node((yyvsp[(1) - (1)].str)), NULL, NULL, 0, 0);
    }
    break;

  case 30:
/* Line 1792 of yacc.c  */
#line 227 "parse.y"
    {
        (yyval.node) = create_declaration_item_node(create_id_node((yyvsp[(1) - (3)].str)), NULL, (yyvsp[(3) - (3)].node), 0, 0);
    }
    break;

  case 31:
/* Line 1792 of yacc.c  */
#line 231 "parse.y"
    {
        (yyval.node) = create_declaration_item_node(create_id_node((yyvsp[(1) - (4)].str)), NULL, NULL, 1, (yyvsp[(3) - (4)].num));
    }
    break;

  case 32:
/* Line 1792 of yacc.c  */
#line 238 "parse.y"
    {
        (yyval.node) = create_assignment_node(create_id_node((yyvsp[(1) - (3)].str)), (yyvsp[(3) - (3)].node));
    }
    break;

  case 33:
/* Line 1792 of yacc.c  */
#line 242 "parse.y"
    {
        (yyval.node) = create_array_assignment_node(create_id_node((yyvsp[(1) - (6)].str)), (yyvsp[(3) - (6)].node), (yyvsp[(6) - (6)].node));
    }
    break;

  case 34:
/* Line 1792 of yacc.c  */
#line 246 "parse.y"
    {
        (yyval.node) = create_unary_node('I', create_id_node((yyvsp[(1) - (2)].str)));
    }
    break;

  case 35:
/* Line 1792 of yacc.c  */
#line 250 "parse.y"
    {
        (yyval.node) = create_unary_node('D', create_id_node((yyvsp[(1) - (2)].str)));
    }
    break;

  case 36:
/* Line 1792 of yacc.c  */
#line 257 "parse.y"
    {
        (yyval.node) = create_if_node((yyvsp[(3) - (5)].node), (yyvsp[(5) - (5)].node), NULL);
    }
    break;

  case 37:
/* Line 1792 of yacc.c  */
#line 261 "parse.y"
    {
        (yyval.node) = create_if_node((yyvsp[(3) - (7)].node), (yyvsp[(5) - (7)].node), (yyvsp[(7) - (7)].node));
    }
    break;

  case 38:
/* Line 1792 of yacc.c  */
#line 268 "parse.y"
    {
        (yyval.node) = create_for_node((yyvsp[(3) - (9)].node), (yyvsp[(5) - (9)].node), (yyvsp[(7) - (9)].node), (yyvsp[(9) - (9)].node));
    }
    break;

  case 39:
/* Line 1792 of yacc.c  */
#line 275 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 40:
/* Line 1792 of yacc.c  */
#line 279 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 41:
/* Line 1792 of yacc.c  */
#line 283 "parse.y"
    {
        (yyval.node) = NULL;
    }
    break;

  case 42:
/* Line 1792 of yacc.c  */
#line 290 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 43:
/* Line 1792 of yacc.c  */
#line 294 "parse.y"
    {
        (yyval.node) = create_num_node(1);
    }
    break;

  case 44:
/* Line 1792 of yacc.c  */
#line 301 "parse.y"
    {
        (yyval.node) = (yyvsp[(1) - (1)].node);
    }
    break;

  case 45:
/* Line 1792 of yacc.c  */
#line 305 "parse.y"
    {
        (yyval.node) = NULL;
    }
    break;

  case 46:
/* Line 1792 of yacc.c  */
#line 312 "parse.y"
    {
        (yyval.node) = create_while_node((yyvsp[(3) - (5)].node), (yyvsp[(5) - (5)].node));
    }
    break;

  case 47:
/* Line 1792 of yacc.c  */
#line 319 "parse.y"
    {
        (yyval.node) = create_do_while_node((yyvsp[(2) - (7)].node), (yyvsp[(5) - (7)].node));
    }
    break;

  case 48:
/* Line 1792 of yacc.c  */
#line 326 "parse.y"
    {
        (yyval.node) = create_printf_node(create_string_node((yyvsp[(3) - (4)].str)), NULL);
    }
    break;

  case 49:
/* Line 1792 of yacc.c  */
#line 330 "parse.y"
    {
        (yyval.node) = create_printf_node(create_string_node((yyvsp[(3) - (6)].str)), (yyvsp[(5) - (6)].node));
    }
    break;

  case 50:
/* Line 1792 of yacc.c  */
#line 337 "parse.y"
    {
        ASTNode **exprs = (ASTNode**)malloc(sizeof(ASTNode*));
        exprs[0] = (yyvsp[(1) - (1)].node);
        (yyval.node) = create_expression_list_node(exprs, 1);
    }
    break;

  case 51:
/* Line 1792 of yacc.c  */
#line 343 "parse.y"
    {
        ASTNode **exprs = (ASTNode**)malloc(((yyvsp[(1) - (3)].node)->expr_list.count + 1) * sizeof(ASTNode*));
        for (int i = 0; i < (yyvsp[(1) - (3)].node)->expr_list.count; i++) {
            exprs[i] = (yyvsp[(1) - (3)].node)->expr_list.exprs[i];
        }
        exprs[(yyvsp[(1) - (3)].node)->expr_list.count] = (yyvsp[(3) - (3)].node);
        (yyval.node) = create_expression_list_node(exprs, (yyvsp[(1) - (3)].node)->expr_list.count + 1);
        free((yyvsp[(1) - (3)].node)->expr_list.exprs);
        free((yyvsp[(1) - (3)].node));
    }
    break;

  case 52:
/* Line 1792 of yacc.c  */
#line 357 "parse.y"
    {
        (yyval.node) = create_return_node((yyvsp[(2) - (2)].node));
    }
    break;

  case 53:
/* Line 1792 of yacc.c  */
#line 361 "parse.y"
    {
        (yyval.node) = create_return_node(NULL);
    }
    break;

  case 54:
/* Line 1792 of yacc.c  */
#line 368 "parse.y"
    {
        (yyval.node) = create_break_node();
    }
    break;

  case 55:
/* Line 1792 of yacc.c  */
#line 375 "parse.y"
    {
        (yyval.node) = create_continue_node();
    }
    break;

  case 56:
/* Line 1792 of yacc.c  */
#line 382 "parse.y"
    {
        (yyval.node) = create_num_node((yyvsp[(1) - (1)].num));
    }
    break;

  case 57:
/* Line 1792 of yacc.c  */
#line 386 "parse.y"
    {
        (yyval.node) = create_float_node((yyvsp[(1) - (1)].fnum));
    }
    break;

  case 58:
/* Line 1792 of yacc.c  */
#line 390 "parse.y"
    {
        (yyval.node) = create_id_node((yyvsp[(1) - (1)].str));
    }
    break;

  case 59:
/* Line 1792 of yacc.c  */
#line 394 "parse.y"
    {
        (yyval.node) = create_array_access_node(create_id_node((yyvsp[(1) - (4)].str)), (yyvsp[(3) - (4)].node));
    }
    break;

  case 60:
/* Line 1792 of yacc.c  */
#line 398 "parse.y"
    {
        (yyval.node) = create_binary_node('+', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 61:
/* Line 1792 of yacc.c  */
#line 402 "parse.y"
    {
        (yyval.node) = create_binary_node('-', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 62:
/* Line 1792 of yacc.c  */
#line 406 "parse.y"
    {
        (yyval.node) = create_binary_node('*', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 63:
/* Line 1792 of yacc.c  */
#line 410 "parse.y"
    {
        (yyval.node) = create_binary_node('/', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 64:
/* Line 1792 of yacc.c  */
#line 414 "parse.y"
    {
        (yyval.node) = create_binary_node('%', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 65:
/* Line 1792 of yacc.c  */
#line 418 "parse.y"
    {
        (yyval.node) = create_binary_node('<', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 66:
/* Line 1792 of yacc.c  */
#line 422 "parse.y"
    {
        (yyval.node) = create_binary_node('>', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 67:
/* Line 1792 of yacc.c  */
#line 426 "parse.y"
    {
        (yyval.node) = create_binary_node('L', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 68:
/* Line 1792 of yacc.c  */
#line 430 "parse.y"
    {
        (yyval.node) = create_binary_node('G', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 69:
/* Line 1792 of yacc.c  */
#line 434 "parse.y"
    {
        (yyval.node) = create_binary_node('E', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 70:
/* Line 1792 of yacc.c  */
#line 438 "parse.y"
    {
        (yyval.node) = create_binary_node('N', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 71:
/* Line 1792 of yacc.c  */
#line 442 "parse.y"
    {
        (yyval.node) = create_binary_node('&', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 72:
/* Line 1792 of yacc.c  */
#line 446 "parse.y"
    {
        (yyval.node) = create_binary_node('|', (yyvsp[(1) - (3)].node), (yyvsp[(3) - (3)].node));
    }
    break;

  case 73:
/* Line 1792 of yacc.c  */
#line 450 "parse.y"
    {
        (yyval.node) = create_unary_node('!', (yyvsp[(2) - (2)].node));
    }
    break;

  case 74:
/* Line 1792 of yacc.c  */
#line 454 "parse.y"
    {
        (yyval.node) = create_unary_node('-', (yyvsp[(2) - (2)].node));
    }
    break;

  case 75:
/* Line 1792 of yacc.c  */
#line 458 "parse.y"
    {
        (yyval.node) = (yyvsp[(2) - (3)].node);
    }
    break;


/* Line 1792 of yacc.c  */
#line 2190 "parse.c"
      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;

  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYEMPTY : YYTRANSLATE (yychar);

  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
# define YYSYNTAX_ERROR yysyntax_error (&yymsg_alloc, &yymsg, \
                                        yyssp, yytoken)
      {
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = YYSYNTAX_ERROR;
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == 1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = (char *) YYSTACK_ALLOC (yymsg_alloc);
            if (!yymsg)
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = 2;
              }
            else
              {
                yysyntax_error_status = YYSYNTAX_ERROR;
                yymsgp = yymsg;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == 2)
          goto yyexhaustedlab;
      }
# undef YYSYNTAX_ERROR
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
	 error, discard it.  */

      if (yychar <= YYEOF)
	{
	  /* Return failure if at end of input.  */
	  if (yychar == YYEOF)
	    YYABORT;
	}
      else
	{
	  yydestruct ("Error: discarding",
		      yytoken, &yylval);
	  yychar = YYEMPTY;
	}
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
	    {
	      yyn = yytable[yyn];
	      if (0 < yyn)
		break;
	    }
	}

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
	YYABORT;


      yydestruct ("Error: popping",
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#if !defined yyoverflow || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}


/* Line 2055 of yacc.c  */
#line 463 "parse.y"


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