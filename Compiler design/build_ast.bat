@echo off
setlocal enabledelayedexpansion

echo ========================================
echo Building Custom Compiler with AST
echo ========================================
echo.

REM Check if required tools exist
if not exist win_bison.exe (
    echo ERROR: win_bison.exe not found!
    echo Please place win_bison.exe in the project directory.
    pause
    exit /b 1
)

if not exist win_flex.exe (
    echo ERROR: win_flex.exe not found!
    echo Please place win_flex.exe in the project directory.
    pause
    exit /b 1
)

REM Step 1: Generate Parser
echo [1/4] Generating parser with Bison...
win_bison.exe -d --verbose --report=all parse.y -o parse.c
if errorlevel 1 (
    echo ERROR: Bison generation failed!
    pause
    exit /b 1
)
echo OK - parse.c and parse.tab.h generated

REM Step 2: Generate Lexer
echo [2/4] Generating lexer with Flex...
win_flex.exe --verbose lex.l
if errorlevel 1 (
    echo ERROR: Flex generation failed!
    pause
    exit /b 1
)
echo OK - lex.yy.c generated

REM Step 3: Compile with include path and all files
echo [3/4] Compiling with GCC...
gcc -Wall -Wextra -g -O0 -I. -I"%CD%" lex.yy.c parse.c ast.c -o compiler_ast.exe -lm
if errorlevel 1 (
    echo ERROR: Compilation failed!
    pause
    exit /b 1
)
echo OK - compiler_ast.exe created

REM Step 4: Run
echo [4/4] Running compiler...
echo.
echo ========================================
echo OUTPUT:
echo ========================================
echo.

if exist test_simple.txt (
    compiler_ast.exe test_simple.txt
) else if exist test_complete.txt (
    compiler_ast.exe test_complete.txt
) else (
    echo Warning: No test file found!
    echo Creating a simple test file...
    (
        echo int main() {
        echo     int x = 10;
        echo     int y = 20;
        echo     int z = x + y;
        echo     printf("Sum = %%d\n", z);
        echo     return 0;
        echo }
    ) > test_simple.txt
    compiler_ast.exe test_simple.txt
)

echo.
echo ========================================
echo Build and execution completed!
echo ========================================
echo.
echo To run again: compiler_ast.exe test_simple.txt
echo To clean: del parse.c parse.tab.h lex.yy.c compiler_ast.exe
pause