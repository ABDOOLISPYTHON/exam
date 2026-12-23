# 1. Минимальная требуемая версия CMake
cmake_minimum_required(VERSION 3.10)

# 2. Название проекта и используемый язык (например, CXX для C++)
project(MySimpleProject CXX)

# 3. Указание стандарта C++ (по желанию, но рекомендуется)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 4. Создание исполняемого файла из исходного кода
add_executable(MyProgram main.cpp practis.cpp)

