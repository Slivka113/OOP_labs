cmake_minimum_required(VERSION 3.20)
project(oop_labs)

# Устанавливаем стандарт C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Собираем все .cpp файлы из папки src
file(GLOB SOURCES "src/*.cpp")

# Создаем исполняемый файл
add_executable(oop_labs ${SOURCES})

# Для корректного отображения русского текста в консоли Windows
if(MSVC)
    add_compile_options(/utf-8) # Или /execution-charset:windows-1251, если используешь её
endif()