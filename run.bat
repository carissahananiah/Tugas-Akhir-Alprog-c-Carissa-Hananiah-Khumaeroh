
@echo off
cd /d "%~dp0"

echo Mengompilasi Smart Saving System...
gcc src\main.c -o smart_saving.exe

if errorlevel 1 (
    echo.
    echo Kompilasi gagal! Periksa kode program.
    exit /b 1
)

echo.
echo Menjalankan Smart Saving System...
smart_saving.exe

