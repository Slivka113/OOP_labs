@echo off
echo Сборка проекта...

:: Создаем папку build, если ее нет, и запускаем CMake
cmake -S . -B build
if %errorlevel% neq 0 goto :error

:: Собираем проект в конфигурации Release
cmake --build build --config Release
if %errorlevel% neq 0 goto :error

:: Копируем готовый .exe в корень для удобства
copy build\Release\oop_labs.exe .\oop_labs.exe

echo.
echo Сборка успешно завершена! Запускайте oop_labs.exe
goto :end

:error
echo.
echo ОШИБКА СБОРКИ! Проверьте вывод выше.

:end
if not "%1"=="--no-pause" pause