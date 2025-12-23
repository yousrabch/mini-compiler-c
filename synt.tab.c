
/* A Bison parser, made by GNU Bison 2.4.1.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C
   
      Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.
   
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
#define YYBISON_VERSION "2.4.1"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Copy the first part of user declarations.  */

/* Line 189 of yacc.c  */
#line 1 "synt.y"

#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "ts.h"
#include "quad.h"
void yyerror(const char *s);
int yylex();
extern int nb_ligne;  // Line tracker
extern int nb_colonne;   // Column tracker
extern char *yytext; // Access yytext from Flex
char svtype[20];
char svval[20] ,svvall[20];
int nbr_for[20], ffor =-1, nbr_inct[20];

int Fin_if=0;
char tmp [20]; 
int tete = -1, wtete = -1; 
int deb_else[20];
int nbrcond[20];
int nbrcnd = 0;
char err_msg[100];
extern TypeTS* pos ;
int initfor = 0, inctfor = 0;

typedef struct ind {
    char indx[100]; 
} ind;
ind indexx[20];


/* Line 189 of yacc.c  */
#line 105 "synt.tab.c"

/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif


/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     mc_beg = 258,
     mc_end = 259,
     pvg = 260,
     err = 261,
     mc_prog = 262,
     mc_var = 263,
     mc_entier = 264,
     mc_reel = 265,
     mc_const = 266,
     mc_read = 267,
     mc_write = 268,
     accolade_g = 269,
     accolade_d = 270,
     crochet_g = 271,
     crochet_d = 272,
     parenthese_g = 273,
     parenthese_d = 274,
     egal = 275,
     point = 276,
     vg = 277,
     ent = 278,
     reel = 279,
     entn = 280,
     reeln = 281,
     identif = 282,
     str = 283,
     op_comp = 284,
     mc_if = 285,
     mc_else = 286,
     mc_while = 287,
     mc_for = 288,
     dp = 289,
     divv = 290,
     mul = 291,
     sub = 292,
     add = 293,
     AND = 294,
     OR = 295,
     NOT = 296
   };
#endif



#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
{

/* Line 214 of yacc.c  */
#line 32 "synt.y"

         int     entier;
         char*   str;
         float reel;



/* Line 214 of yacc.c  */
#line 190 "synt.tab.c"
} YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
#endif


/* Copy the second part of user declarations.  */


/* Line 264 of yacc.c  */
#line 202 "synt.tab.c"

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
# if YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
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
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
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
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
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

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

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

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  5
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   150

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  42
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  34
/* YYNRULES -- Number of rules.  */
#define YYNRULES  74
/* YYNRULES -- Number of states.  */
#define YYNSTATES  164

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   296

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
      35,    36,    37,    38,    39,    40,    41
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,    13,    22,    24,    26,    29,    34,    39,
      40,    42,    44,    48,    55,    57,    62,    66,    68,    72,
      74,    76,    78,    80,    82,    85,    88,    91,    94,    97,
     100,   102,   104,   106,   108,   110,   112,   117,   125,   127,
     132,   134,   140,   142,   147,   152,   157,   159,   164,   169,
     171,   177,   184,   189,   191,   193,   197,   199,   205,   207,
     209,   211,   213,   217,   223,   226,   230,   232,   234,   236,
     242,   248,   252,   256,   258
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int8 yyrhs[] =
{
      43,     0,    -1,    45,     8,    14,    46,    15,     3,    53,
       4,    21,    -1,     7,    27,     5,     8,     3,     4,    21,
      44,    -1,    27,    -1,     5,    -1,     7,    27,    -1,    47,
      48,     5,    46,    -1,    11,    49,     5,    46,    -1,    -1,
       9,    -1,    10,    -1,    48,    22,    27,    -1,    48,    22,
      27,    16,    52,    17,    -1,    27,    -1,    27,    16,    52,
      17,    -1,    50,    22,    49,    -1,    50,    -1,    27,    20,
      51,    -1,    23,    -1,    24,    -1,    25,    -1,    26,    -1,
      23,    -1,    54,    53,    -1,    56,    53,    -1,    61,    53,
      -1,    64,    53,    -1,    73,    53,    -1,    74,    53,    -1,
      54,    -1,    56,    -1,    61,    -1,    64,    -1,    73,    -1,
      74,    -1,    27,    20,    68,     5,    -1,    27,    16,    52,
      17,    20,    68,     5,    -1,    27,    -1,    27,    16,    52,
      17,    -1,    51,    -1,    57,    31,    14,    53,    15,    -1,
      58,    -1,    59,    14,    53,    15,    -1,    59,    14,    53,
      15,    -1,    60,    18,    67,    19,    -1,    30,    -1,    62,
      14,    53,    15,    -1,    63,    18,    67,    19,    -1,    32,
      -1,    65,    19,    14,    53,    15,    -1,    66,    23,    34,
      23,    34,    55,    -1,    33,    18,    27,    34,    -1,    71,
      -1,    70,    -1,    55,    69,    68,    -1,    55,    -1,    18,
      68,    19,    69,    68,    -1,    38,    -1,    37,    -1,    35,
      -1,    36,    -1,    68,    29,    68,    -1,    18,    71,    72,
      71,    19,    -1,    41,    71,    -1,    18,    70,    19,    -1,
      39,    -1,    40,    -1,    41,    -1,    12,    18,    27,    19,
       5,    -1,    13,    18,    75,    19,     5,    -1,    75,    22,
      28,    -1,    75,    22,    27,    -1,    28,    -1,    27,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,    57,    57,    60,    68,    68,    73,    76,    78,    79,
      82,    83,    85,    88,    92,    95,    99,   100,   102,   107,
     108,   109,   110,   112,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   133,   143,   155,   163,
     172,   177,   180,   183,   197,   215,   222,   230,   244,   247,
     249,   263,   275,   288,   289,   291,   309,   310,   313,   314,
     315,   316,   318,   329,   334,   339,   346,   346,   346,   348,
     350,   352,   353,   355,   356
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "mc_beg", "mc_end", "pvg", "err",
  "mc_prog", "mc_var", "mc_entier", "mc_reel", "mc_const", "mc_read",
  "mc_write", "accolade_g", "accolade_d", "crochet_g", "crochet_d",
  "parenthese_g", "parenthese_d", "egal", "point", "vg", "ent", "reel",
  "entn", "reeln", "identif", "str", "op_comp", "mc_if", "mc_else",
  "mc_while", "mc_for", "dp", "divv", "mul", "sub", "add", "AND", "OR",
  "NOT", "$accept", "STRUCTGN", "extra_tokens", "namepg", "var_dec",
  "TYPE", "list_var", "list_const", "A", "val", "valt", "partieINS",
  "inst_aff", "choix_identif", "inst_cond", "prtelse", "prtif", "prtcond",
  "mot_if", "inst_while", "while_cond", "mot_while", "inst_for",
  "cond_for", "init_for", "condition", "exp_arith", "op_arith", "exp_comp",
  "exp_log", "op_log", "inst_read", "inst_write", "WRITIE", 0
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
     295,   296
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    42,    43,    43,    44,    44,    45,    46,    46,    46,
      47,    47,    48,    48,    48,    48,    49,    49,    50,    51,
      51,    51,    51,    52,    53,    53,    53,    53,    53,    53,
      53,    53,    53,    53,    53,    53,    54,    54,    55,    55,
      55,    56,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    67,    68,    68,    68,    69,    69,
      69,    69,    70,    71,    71,    71,    72,    72,    72,    73,
      74,    75,    75,    75,    75
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     9,     8,     1,     1,     2,     4,     4,     0,
       1,     1,     3,     6,     1,     4,     3,     1,     3,     1,
       1,     1,     1,     1,     2,     2,     2,     2,     2,     2,
       1,     1,     1,     1,     1,     1,     4,     7,     1,     4,
       1,     5,     1,     4,     4,     4,     1,     4,     4,     1,
       5,     6,     4,     1,     1,     3,     1,     5,     1,     1,
       1,     1,     3,     5,     2,     3,     1,     1,     1,     5,
       5,     3,     3,     1,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     6,     1,     0,     0,     9,     0,
      10,    11,     0,     0,     0,     0,     0,     0,    17,     0,
      14,     0,     0,     0,     9,     0,     0,     0,     9,     0,
       0,    19,    20,    21,    22,    18,     8,    16,     0,     0,
       0,    46,    49,     0,     0,    30,    31,     0,    42,     0,
       0,    32,     0,     0,    33,     0,     0,    34,    35,    23,
       0,     7,    12,     5,     4,     3,     0,     0,     0,     0,
       0,     0,    24,    25,     0,     0,     0,    26,     0,     0,
      27,     0,     0,    28,    29,    15,     0,     0,    74,    73,
       0,     0,     0,    38,    40,    56,     0,     0,     2,     0,
       0,     0,     0,     0,     0,    54,    53,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    60,    61,
      59,    58,     0,    36,    52,     0,    44,     0,     0,     0,
       0,    64,    45,     0,    47,    48,     0,     0,    13,    69,
      70,    72,    71,     0,     0,     0,    55,    41,    65,    66,
      67,    68,     0,    62,    50,     0,     0,     0,    39,     0,
      51,    37,    57,    63
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     2,    65,     3,    13,    14,    21,    17,    18,    94,
      60,    44,    45,    95,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,   103,   104,   122,   105,   106,
     152,    57,    58,    90
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -98
static const yytype_int16 yypact[] =
{
       5,    -9,    30,    31,    38,   -98,    27,    46,    47,    41,
     -98,   -98,    40,    56,    45,    69,    65,    81,    75,    84,
      82,     0,    78,    66,    47,    40,    36,    77,    47,    74,
      11,   -98,   -98,   -98,   -98,   -98,   -98,   -98,    85,    86,
      -5,   -98,   -98,    87,    98,    36,    36,    76,   -98,    92,
      90,    36,    95,    93,    36,    91,    89,    36,    36,   -98,
      96,   -98,    99,   -98,   -98,   -98,    94,    19,    77,    52,
      97,   101,   -98,   -98,   100,    36,     1,   -98,    36,     1,
     -98,   102,    83,   -98,   -98,   -98,    77,   104,   -98,   -98,
      -2,   103,    52,   109,   -98,    58,   113,   105,   -98,    36,
     111,     1,   -12,   108,   106,   -98,   -98,   114,   112,    36,
     107,   115,   123,   128,    23,   116,   118,    77,   -98,   -98,
     -98,   -98,    52,   -98,   -98,   119,    88,    16,   121,    21,
       1,   -98,   -98,    52,   -98,   -98,   126,   110,   -98,   -98,
     -98,   -98,   -98,    52,    58,   125,   -98,   -98,   -98,   -98,
     -98,   -98,   -12,   -98,   -98,    57,   133,    52,   -98,   124,
     -98,   -98,   -98,   -98
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -98,   -98,   -98,   -98,    12,   -98,   -98,   120,   -98,   127,
     -65,   -44,   -98,    -8,   -98,   -98,   -98,   -98,   -98,   -98,
     -98,   -98,   -98,   -98,   -98,    67,   -69,     4,   -97,   -93,
     -98,   -98,   -98,   -98
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -44
static const yytype_int16 yytable[] =
{
      96,    72,    73,    91,   128,    28,   130,    77,   129,   131,
      80,    68,     1,    83,    84,    69,    63,   113,     4,   101,
     114,   111,    29,   116,    31,    32,    33,    34,    93,   102,
       5,   100,   127,   128,   107,   144,    36,   129,    64,     6,
      61,     8,   102,     7,    15,   133,    88,    89,    38,    39,
     141,   142,   145,   146,     9,   125,    10,    11,    12,   159,
     149,   150,   151,    40,   153,   136,    41,    16,    42,    43,
      92,    19,    20,    22,   156,    31,    32,    33,    34,    93,
      31,    32,    33,    34,    93,    23,    24,    26,   162,    31,
      32,    33,    34,   118,   119,   120,   121,    25,    27,    30,
      59,    62,    71,    66,    67,    70,    75,    74,    76,    78,
      81,    79,    82,    85,    99,    86,   109,   110,   123,   -43,
     115,    87,    98,   112,    97,   117,   126,   132,   139,   134,
     137,   135,   138,   140,   147,   133,   143,   144,   161,   124,
     148,   154,   158,   163,   155,    37,   108,   160,   157,     0,
      35
};

static const yytype_int16 yycheck[] =
{
      69,    45,    46,    68,   101,     5,    18,    51,   101,   102,
      54,    16,     7,    57,    58,    20,     5,    19,    27,    18,
      22,    86,    22,    92,    23,    24,    25,    26,    27,    41,
       0,    75,   101,   130,    78,    19,    24,   130,    27,     8,
      28,    14,    41,     5,     3,    29,    27,    28,    12,    13,
      27,    28,   117,   122,     8,    99,     9,    10,    11,   152,
      39,    40,    41,    27,   133,   109,    30,    27,    32,    33,
      18,    15,    27,     4,   143,    23,    24,    25,    26,    27,
      23,    24,    25,    26,    27,    20,     5,     3,   157,    23,
      24,    25,    26,    35,    36,    37,    38,    22,    16,    21,
      23,    27,     4,    18,    18,    18,    14,    31,    18,    14,
      19,    18,    23,    17,    14,    16,    14,    34,     5,    31,
      17,    27,    21,    19,    27,    16,    15,    19,     5,    15,
      23,    19,    17,     5,    15,    29,    20,    19,     5,    34,
      19,    15,    17,    19,    34,    25,    79,   155,   144,    -1,
      23
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     7,    43,    45,    27,     0,     8,     5,    14,     8,
       9,    10,    11,    46,    47,     3,    27,    49,    50,    15,
      27,    48,     4,    20,     5,    22,     3,    16,     5,    22,
      21,    23,    24,    25,    26,    51,    46,    49,    12,    13,
      27,    30,    32,    33,    53,    54,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    73,    74,    23,
      52,    46,    27,     5,    27,    44,    18,    18,    16,    20,
      18,     4,    53,    53,    31,    14,    18,    53,    14,    18,
      53,    19,    23,    53,    53,    17,    16,    27,    27,    28,
      75,    52,    18,    27,    51,    55,    68,    27,    21,    14,
      53,    18,    41,    67,    68,    70,    71,    53,    67,    14,
      34,    52,    19,    19,    22,    17,    68,    16,    35,    36,
      37,    38,    69,     5,    34,    53,    15,    68,    70,    71,
      18,    71,    19,    29,    15,    19,    53,    23,    17,     5,
       5,    27,    28,    20,    19,    52,    68,    15,    19,    39,
      40,    41,    72,    68,    15,    34,    68,    69,    17,    71,
      55,     5,    68,    19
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
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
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

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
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

/* Prevent warnings from -Wmissing-prototypes.  */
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


/* The lookahead symbol.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*-------------------------.
| yyparse or yypush_parse.  |
`-------------------------*/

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

       Refer to the stacks thru separate pointers, to allow yyoverflow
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
  int yytoken;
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

  yytoken = 0;
  yyss = yyssa;
  yyvs = yyvsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */
  yyssp = yyss;
  yyvsp = yyvs;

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
  if (yyn == YYPACT_NINF)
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
      if (yyn == 0 || yyn == YYTABLE_NINF)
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
  *++yyvsp = yylval;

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

/* Line 1455 of yacc.c  */
#line 57 "synt.y"
    {printf ("syntaxe correct\n");
                        YYACCEPT;
						;}
    break;

  case 3:

/* Line 1455 of yacc.c  */
#line 60 "synt.y"
    { 
        printf("Error: Unexpected tokens after mc_end\n"); 
        YYABORT; 
             ;}
    break;

  case 5:

/* Line 1455 of yacc.c  */
#line 68 "synt.y"
    { 
        printf("Error: Unexpected tokens after END\n"); 
        YYABORT; 
    ;}
    break;

  case 6:

/* Line 1455 of yacc.c  */
#line 73 "synt.y"
    { pos =  rechercher((yyvsp[(2) - (2)].str), "Identificateur", "", "", 0);;}
    break;

  case 10:

/* Line 1455 of yacc.c  */
#line 82 "synt.y"
    {strcpy(svtype,(yyvsp[(1) - (1)].str));;}
    break;

  case 11:

/* Line 1455 of yacc.c  */
#line 83 "synt.y"
    {strcpy(svtype,(yyvsp[(1) - (1)].str));;}
    break;

  case 12:

/* Line 1455 of yacc.c  */
#line 85 "synt.y"
    { if(deja_declarer((yyvsp[(3) - (3)].str)) == 0) { pos =  rechercher((yyvsp[(3) - (3)].str), "Identificateur", svtype, "NULL", 0); }
                                else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", (yyvsp[(3) - (3)].str)); 
            yyerror(err_msg); YYABORT; };}
    break;

  case 13:

/* Line 1455 of yacc.c  */
#line 88 "synt.y"
    { if(deja_declarer((yyvsp[(3) - (6)].str)) == 0) { pos =  rechercher((yyvsp[(3) - (6)].str), "IdentificateurT", svtype, svval, 0);}
                                else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", (yyvsp[(3) - (6)].str)); 
            yyerror(err_msg); YYABORT; };}
    break;

  case 14:

/* Line 1455 of yacc.c  */
#line 92 "synt.y"
    { if(deja_declarer((yyvsp[(1) - (1)].str)) == 0) { pos =  rechercher((yyvsp[(1) - (1)].str), "Identificateur", svtype, "NULL", 0);}
                                else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", (yyvsp[(1) - (1)].str)); 
            yyerror(err_msg); YYABORT; };}
    break;

  case 15:

/* Line 1455 of yacc.c  */
#line 95 "synt.y"
    { if(deja_declarer((yyvsp[(1) - (4)].str)) == 0) { pos =  rechercher((yyvsp[(1) - (4)].str), "IdentificateurT", svtype, svval, 0);}
                                else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", (yyvsp[(1) - (4)].str)); 
            yyerror(err_msg); YYABORT; };}
    break;

  case 18:

/* Line 1455 of yacc.c  */
#line 102 "synt.y"
    { if(deja_declarer((yyvsp[(1) - (3)].str)) == 0) { pos =  rechercher((yyvsp[(1) - (3)].str), "Identificateur", "CONST", svval, 0);}
                                               else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", (yyvsp[(1) - (3)].str)); 
                                                  yyerror(err_msg); YYABORT; };}
    break;

  case 19:

/* Line 1455 of yacc.c  */
#line 107 "synt.y"
    {strcpy(svval,(yyvsp[(1) - (1)].str)); (yyval.str) = (yyvsp[(1) - (1)].str); strcpy(svtype,"INTEGER"); ;}
    break;

  case 20:

/* Line 1455 of yacc.c  */
#line 108 "synt.y"
    {strcpy(svval,(yyvsp[(1) - (1)].str)); (yyval.str) = (yyvsp[(1) - (1)].str); strcpy(svtype,"FLOAT"); ;}
    break;

  case 21:

/* Line 1455 of yacc.c  */
#line 109 "synt.y"
    {strcpy(svval,(yyvsp[(1) - (1)].str)); (yyval.str) = (yyvsp[(1) - (1)].str); strcpy(svtype,"INTEGER"); ;}
    break;

  case 22:

/* Line 1455 of yacc.c  */
#line 110 "synt.y"
    {strcpy(svval,(yyvsp[(1) - (1)].str)); (yyval.str) = (yyvsp[(1) - (1)].str); strcpy(svtype,"FLOAT"); ;}
    break;

  case 23:

/* Line 1455 of yacc.c  */
#line 112 "synt.y"
    {strcpy(svval,(yyvsp[(1) - (1)].str)); ;}
    break;

  case 36:

/* Line 1455 of yacc.c  */
#line 133 "synt.y"
    { if(deja_declarer((yyvsp[(1) - (4)].str)) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", (yyvsp[(1) - (4)].str)); 
                                                    yyerror(err_msg); YYABORT;
													 } 
                                        if(deja_declarer((yyvsp[(1) - (4)].str)) == 2) {sprintf(err_msg, "Erreur Semantique: L'entite '%s' est une constatnte on peut pas la changer.", (yyvsp[(1) - (4)].str)); 
                                                    yyerror(err_msg); YYABORT;}

                                       /* if(compatible($1, $3) == -1) {sprintf(err_msg, "Erreur Semantique: L'entite '%s' et L'entite '%s' ne sont pas compatible.", $1, $3); 
                                                    yyerror(err_msg); YYABORT;} */

													quadr("=", (yyvsp[(3) - (4)].str), "", (yyvsp[(1) - (4)].str)); ;}
    break;

  case 37:

/* Line 1455 of yacc.c  */
#line 143 "synt.y"
    { if(deja_declarer((yyvsp[(1) - (7)].str)) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", (yyvsp[(1) - (7)].str)); 
                                                    yyerror(err_msg); YYABORT;
													 pos =  rechercher((yyvsp[(1) - (7)].str), "Identificateur", "", "", 0); }
                                                    int index = atoi((yyvsp[(3) - (7)].str)); 
												  if(deja_declarer((yyvsp[(1) - (7)].str)) < index ){sprintf(err_msg, "Erreur Semantique: Le tableau '%s' depasse sa taille.", (yyvsp[(1) - (7)].str)); 
                                                    yyerror(err_msg); YYABORT;}
													
												/*	if(compatible($1, $6) == -1) {sprintf(err_msg, "Erreur Semantique: L'entite '%s' et L'entite '%s' ne sont pas compatible.", $1, $6); 
                                                    yyerror(err_msg);} */
													 quadr("=", (yyvsp[(6) - (7)].str), "", (yyvsp[(1) - (7)].str)); ;}
    break;

  case 38:

/* Line 1455 of yacc.c  */
#line 155 "synt.y"
    { if(deja_declarer((yyvsp[(1) - (1)].str)) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", (yyvsp[(1) - (1)].str)); 
                                                    yyerror(err_msg); YYABORT;
													 }
						   
					        
						 (yyval.str) = (yyvsp[(1) - (1)].str);
						 strcpy(svtype,(yyvsp[(1) - (1)].str));
													;}
    break;

  case 39:

/* Line 1455 of yacc.c  */
#line 163 "synt.y"
    { if(deja_declarer((yyvsp[(1) - (4)].str)) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", (yyvsp[(1) - (4)].str)); 
                                                    yyerror(err_msg); YYABORT;}
													int index = atoi((yyvsp[(3) - (4)].str)); 
												  if(deja_declarer((yyvsp[(1) - (4)].str)) < index ){sprintf(err_msg, "Erreur Semantique: Le tableau '%s' depasse sa taille.", (yyvsp[(1) - (4)].str)); 
                                                    yyerror(err_msg); YYABORT;}
													 pos =  rechercher((yyvsp[(1) - (4)].str), "Identificateur", "", "", 0); 
													(yyval.str) = (yyvsp[(1) - (4)].str);
													strcpy(svtype,(yyvsp[(1) - (4)].str));
													;}
    break;

  case 40:

/* Line 1455 of yacc.c  */
#line 172 "synt.y"
    { (yyval.str) = (yyvsp[(1) - (1)].str);    strcpy(svtype,(yyvsp[(1) - (1)].str)); ;}
    break;

  case 41:

/* Line 1455 of yacc.c  */
#line 177 "synt.y"
    {sprintf(tmp,"%d",qc);  
                                                                  printf("fin if %d",qc);
                                                                ajour_quad(Fin_if,1,tmp);;}
    break;

  case 43:

/* Line 1455 of yacc.c  */
#line 183 "synt.y"
    { Fin_if=qc;
													quadr("BR", "","vide", "vide"); 
													
													sprintf(tmp,"%d",qc); 
													while (nbrcond[wtete] != 0){
													ajour_quad(deb_else[wtete],1,tmp);
													  deb_else[wtete] ++ ;
													  nbrcond[wtete] --;
													}
													nbrcond[wtete] = 0;
													tete--;
													;}
    break;

  case 44:

/* Line 1455 of yacc.c  */
#line 197 "synt.y"
    {
														 sprintf(tmp, "%d", qc);
														
														
													while (nbrcond[wtete] != 0){
													ajour_quad(deb_else[wtete],1,tmp);
													  deb_else[wtete] ++ ;
													  nbrcond[wtete]--;
													}
													  
												
													
													nbrcnd = 0;
														 wtete--; 
														
                                                   ;}
    break;

  case 45:

/* Line 1455 of yacc.c  */
#line 215 "synt.y"
    {  
                                                        //deb_else = qc;
                                                        										   
                                                      
													 ;}
    break;

  case 46:

/* Line 1455 of yacc.c  */
#line 222 "synt.y"
    {
wtete++;
deb_else[wtete] = qc;
nbrcond[wtete]=0;
;}
    break;

  case 47:

/* Line 1455 of yacc.c  */
#line 230 "synt.y"
    {sprintf(tmp, "%d", qc);
														 printf("nbr condition %d", nbrcnd);
														
													while (nbrcond[wtete] != 0){
													ajour_quad(deb_else[wtete],1,tmp);
													  deb_else[wtete] ++ ;
													  nbrcond[wtete] --;
													}
													  
												
													
													
													wtete--; ;}
    break;

  case 49:

/* Line 1455 of yacc.c  */
#line 247 "synt.y"
    { wtete ++;  deb_else[wtete] = qc; nbrcond[wtete]=0;;}
    break;

  case 50:

/* Line 1455 of yacc.c  */
#line 249 "synt.y"
    {   sprintf(tmp, "%d", nbr_inct[ffor]);
                                                                         strcpy(svvall,indexx[ffor].indx);
                                                                      quadr("+", svvall, tmp, svvall);
                                                                     sprintf(tmp, "%d", nbr_for[ffor]);
                                                                     quadr("BR", tmp, "vide", "vide"); 
                                                                    sprintf(tmp, "%d", qc);
																	
                                                                    ajour_quad(nbr_for[ffor],1, tmp);
																	ffor -- ;
																	
                                                                    
 
;}
    break;

  case 51:

/* Line 1455 of yacc.c  */
#line 263 "synt.y"
    {     
                                                       nbr_for[ffor] = qc ;
													   nbr_inct[ffor] =  atoi((yyvsp[(4) - (6)].str));
                                                      // sprintf(nbr_inct[ffor], "%s", $4);
                                                     // strcpy(svtype, $4) ;
                                                      
                                                      
													  quadC("<", "", (yyvsp[(2) - (6)].str), (yyvsp[(6) - (6)].str)); 
													  ajour_quad(initfor,1, (yyvsp[(2) - (6)].str) );
;}
    break;

  case 52:

/* Line 1455 of yacc.c  */
#line 275 "synt.y"
    { if(deja_declarer((yyvsp[(3) - (4)].str)) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", (yyvsp[(3) - (4)].str));
                                                                  yyerror(err_msg); YYABORT;}
																 
																initfor = qc;
                                                                quadr("=", "","", (yyvsp[(3) - (4)].str)); 
                                                                 ffor ++ ;  
                                                         															
																strcpy(indexx[ffor].indx, (yyvsp[(3) - (4)].str)) ;
																
																  
																  ;}
    break;

  case 55:

/* Line 1455 of yacc.c  */
#line 291 "synt.y"
    {  /* printf("le dolar 1 :%s", $1);		 if(compatible($1, $3) == 0) {
                                                      
                                                     printf("le type :%s", svtype);													  
												   strcpy(svtype,$1);
        }else{
             printf("Warning: Type non compatyble : %s, a la ligne %d a la colonne %d\n",$1, nb_ligne,nb_colonne);
               strcpy(svtype,"FLOAT");
        } */
													
													char* temp = newTempVar();
													quadr((yyvsp[(2) - (3)].str), (yyvsp[(1) - (3)].str), (yyvsp[(3) - (3)].str), temp); 
                                                    (yyval.str) = temp;
													if (strcmp((yyvsp[(2) - (3)].str), "/") == 0) {
                                                           if (strcmp((yyvsp[(3) - (3)].str), "0") == 0) {    
                                                               sprintf(err_msg, "Erreur Semantique:devision par zero."); 
                                                                    yyerror(err_msg); YYABORT; 
                                                                       }}
													;}
    break;

  case 56:

/* Line 1455 of yacc.c  */
#line 309 "synt.y"
    { (yyval.str) = (yyvsp[(1) - (1)].str);  ;}
    break;

  case 57:

/* Line 1455 of yacc.c  */
#line 310 "synt.y"
    { (yyval.str) = (yyvsp[(2) - (5)].str); (yyval.str) = (yyvsp[(4) - (5)].str); ;}
    break;

  case 58:

/* Line 1455 of yacc.c  */
#line 313 "synt.y"
    {(yyval.str) = (yyvsp[(1) - (1)].str);;}
    break;

  case 59:

/* Line 1455 of yacc.c  */
#line 314 "synt.y"
    {(yyval.str) = (yyvsp[(1) - (1)].str);;}
    break;

  case 60:

/* Line 1455 of yacc.c  */
#line 315 "synt.y"
    {(yyval.str) = (yyvsp[(1) - (1)].str);;}
    break;

  case 61:

/* Line 1455 of yacc.c  */
#line 316 "synt.y"
    {(yyval.str) = (yyvsp[(1) - (1)].str);;}
    break;

  case 62:

/* Line 1455 of yacc.c  */
#line 318 "synt.y"
    { 
                                             //char* temp = newTempVar();
                                             quadC((yyvsp[(2) - (3)].str), "", (yyvsp[(1) - (3)].str), (yyvsp[(3) - (3)].str)); 
											 
											 nbrcond[wtete] ++;
                                            //  $$ = temp; 
											  ;}
    break;

  case 63:

/* Line 1455 of yacc.c  */
#line 329 "synt.y"
    { char* temp = newTempVar();
                                                                                         
																						//quadr($4, $2, $6, temp);  
																						(yyval.str) = temp; 
																						;}
    break;

  case 64:

/* Line 1455 of yacc.c  */
#line 334 "synt.y"
    {
                                                       char* temp = newTempVar();
                                                       quadr("NOT", (yyvsp[(2) - (2)].str), "", temp);  
                                                       (yyval.str) = temp; 
													   ;}
    break;

  case 65:

/* Line 1455 of yacc.c  */
#line 339 "synt.y"
    {  char* temp = newTempVar();
																						//quadr($4, $2, $6, temp);  // Generate a quadruplet for logical operation
																						  
																						(yyval.str) = temp; // Store the result;
																						;}
    break;

  case 72:

/* Line 1455 of yacc.c  */
#line 353 "synt.y"
    { if(deja_declarer((yyvsp[(3) - (3)].str)) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", (yyvsp[(3) - (3)].str)); 
                                                    yyerror(err_msg); YYABORT;};}
    break;

  case 74:

/* Line 1455 of yacc.c  */
#line 356 "synt.y"
    { if(deja_declarer((yyvsp[(1) - (1)].str)) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", (yyvsp[(1) - (1)].str)); 
                                                    yyerror(err_msg); YYABORT;};}
    break;



/* Line 1455 of yacc.c  */
#line 2009 "synt.tab.c"
      default: break;
    }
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
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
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
      if (yyn != YYPACT_NINF)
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

  *++yyvsp = yylval;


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

#if !defined(yyoverflow) || YYERROR_VERBOSE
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
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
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



/* Line 1675 of yacc.c  */
#line 360 "synt.y"

int main()
{
yyparse();

  afficher();
  afficher_qdr();
  return 0;
}

int yywrap()
{
return 1;
}

void yyerror(const char *s){
  fprintf(stderr, "Error: %s ligne %d colonne %d sur l'entite %s\n", s,nb_ligne,nb_colonne, yytext ? yytext :"N/A");
 
}
