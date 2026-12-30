cmake_minimum_required(VERSION 3.20) // Define a versão mínima do CMake

project(Projeto_2048)  // Define o nome do projeto

set(CMAKE_CXX_STANDARD 20)  // Define a utilização de C++20
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${CMAKE_CURRENT_SOURCE_DIR})  // Permite localizar o cabeçalho jogo.h

# Compilacao do jogo completo
add_executable(Projeto_2048  // Define os ficheiros que serão compilados num único executável
        main.cpp
        configuracao.cpp
        movimentos.cpp
        regras.cpp
        interface.cpp
)
