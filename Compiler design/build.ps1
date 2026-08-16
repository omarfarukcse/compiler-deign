Write-Host "========================================" -ForegroundColor Cyan
Write-Host "Building Custom Compiler with AST" -ForegroundColor Cyan
Write-Host "========================================" -ForegroundColor Cyan
Write-Host ""

$currentDir = Get-Location

# Check if required tools exist
if (-not (Test-Path "$currentDir\win_bison.exe")) {
    Write-Host "ERROR: win_bison.exe not found!" -ForegroundColor Red
    Write-Host "Please place win_bison.exe in the project directory." -ForegroundColor Red
    Read-Host "Press Enter to exit"
    exit 1
}

if (-not (Test-Path "$currentDir\win_flex.exe")) {
    Write-Host "ERROR: win_flex.exe not found!" -ForegroundColor Red
    Write-Host "Please place win_flex.exe in the project directory." -ForegroundColor Red
    Read-Host "Press Enter to exit"
    exit 1
}

# Step 1: Generate Parser
Write-Host "[1/4] Generating parser with Bison..." -ForegroundColor Yellow
& "$currentDir\win_bison.exe" -d --verbose --report=all parse.y -o parse.c 2>&1
if ($LASTEXITCODE -ne 0) {
    Write-Host "ERROR: Bison generation failed!" -ForegroundColor Red
    Read-Host "Press Enter to exit"
    exit 1
}
Write-Host "OK - parse.c and parse.tab.h generated" -ForegroundColor Green

# Verify parse.tab.h exists
if (-not (Test-Path "$currentDir\parse.tab.h")) {
    Write-Host "ERROR: parse.tab.h was not generated!" -ForegroundColor Red
    Read-Host "Press Enter to exit"
    exit 1
}

# Step 2: Generate Lexer
Write-Host "[2/4] Generating lexer with Flex..." -ForegroundColor Yellow
& "$currentDir\win_flex.exe" --verbose lex.l 2>&1
if ($LASTEXITCODE -ne 0) {
    Write-Host "ERROR: Flex generation failed!" -ForegroundColor Red
    Read-Host "Press Enter to exit"
    exit 1
}
Write-Host "OK - lex.yy.c generated" -ForegroundColor Green

# Step 3: Compile with explicit include path
Write-Host "[3/4] Compiling with GCC..." -ForegroundColor Yellow

# Compile with current directory in include path
$compileCommand = "gcc -Wall -Wextra -g -O0 -I`"$currentDir`" lex.yy.c parse.c ast.c -o compiler_ast.exe -lm"
Write-Host "Running: $compileCommand" -ForegroundColor Gray

gcc -Wall -Wextra -g -O0 -I"$currentDir" lex.yy.c parse.c ast.c -o compiler_ast.exe -lm
if ($LASTEXITCODE -ne 0) {
    Write-Host "ERROR: Compilation failed!" -ForegroundColor Red
    Write-Host ""
    Write-Host "Trying alternative compilation method..." -ForegroundColor Yellow
    
    # Alternative: Copy parse.tab.h to current directory and compile
    if (Test-Path "$currentDir\parse.tab.h") {
        Write-Host "Found parse.tab.h, trying to compile with -I." -ForegroundColor Yellow
        gcc -I. lex.yy.c parse.c ast.c -o compiler_ast.exe -lm
        
        if ($LASTEXITCODE -ne 0) {
            Write-Host "ERROR: Compilation still failed!" -ForegroundColor Red
            Read-Host "Press Enter to exit"
            exit 1
        }
    } else {
        Read-Host "Press Enter to exit"
        exit 1
    }
}
Write-Host "OK - compiler_ast.exe created" -ForegroundColor Green

# Step 4: Run
Write-Host "[4/4] Running compiler..." -ForegroundColor Yellow
Write-Host ""
Write-Host "========================================" -ForegroundColor Cyan
Write-Host "OUTPUT:" -ForegroundColor Cyan
Write-Host "========================================" -ForegroundColor Cyan
Write-Host ""

if (Test-Path "$currentDir\test_simple.txt") {
    & "$currentDir\compiler_ast.exe" test_simple.txt
} elseif (Test-Path "$currentDir\test_complete.txt") {
    & "$currentDir\compiler_ast.exe" test_complete.txt
} elseif (Test-Path "$currentDir\test.txt") {
    & "$currentDir\compiler_ast.exe" test.txt
} else {
    Write-Host "Warning: No test file found!" -ForegroundColor Yellow
    Write-Host "Creating a simple test file..." -ForegroundColor Yellow
    @"
int main() {
    int x = 10;
    int y = 20;
    int z = x + y;
    printf("Sum = %d\n", z);
    return 0;
}
"@ | Out-File -FilePath test_simple.txt -Encoding ASCII
    & "$currentDir\compiler_ast.exe" test_simple.txt
}

Write-Host ""
Write-Host "========================================" -ForegroundColor Cyan
Write-Host "Build and execution completed!" -ForegroundColor Green
Write-Host "========================================" -ForegroundColor Cyan
Write-Host ""
Write-Host "To run again: .\compiler_ast.exe test_simple.txt" -ForegroundColor Yellow
Write-Host "To clean: del parse.c parse.tab.h parse.output lex.yy.c compiler_ast.exe" -ForegroundColor Yellow
Read-Host "Press Enter to exit"