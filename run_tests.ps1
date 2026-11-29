$ErrorActionPreference = "Stop"

$Gpp = "C:\mingw_14_2_0\mingw64\bin\g++.exe"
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