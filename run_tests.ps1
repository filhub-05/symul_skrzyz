$ErrorActionPreference = "Stop"

$LocalGpp = "C:\mingw_14_2_0\mingw64\bin\g++.exe"
$CiGpp = "C:\msys64\ucrt64\bin\g++.exe"

if (Test-Path $CiGpp) {
    $Gpp = $CiGpp
} 
elseif (Test-Path $LocalGpp) {
    $Gpp = $LocalGpp
} 
else {
    $cmd = Get-Command g++ -ErrorAction SilentlyContinue
    if (-not $cmd) {
        throw "Nie znaleziono kompilatora g++."
    }
    $Gpp = $cmd.Source
}

$GTestRoot = "..\googletest\googletest"
$OutExe = "..\test_runner.exe"

& $Gpp -std=c++17 -Wall -Wextra -g `
  "-I$GTestRoot\include" `
  "-I$GTestRoot" `
  "testy\tests_pojazd.cpp" `
  "$GTestRoot\src\gtest-all.cc" `
  "$GTestRoot\src\gtest_main.cc" `
  -o $OutExe

& $OutExe
if ($LASTEXITCODE -ne 0) {
    exit $LASTEXITCODE
}