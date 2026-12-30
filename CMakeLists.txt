cmake_minimum_required(VERSION 3.20) # Define a versão mínima do CMake

project(Projeto_2048) # Define o nome do projeto

set(CMAKE_CXX_STANDARD 20) # Define a utilização de C++20

set(CMAKE_CXX_STANDARD_REQUIRED ON) # Torna obrigatória a utilização de C++20

include_directories(${CMAKE_CURRENT_SOURCE_DIR}) # Permite localizar o cabeçalho jogo.h

# Define a lista dos módulos que compõem o jogo
set(MODULOS_JOGO
        configuracao.cpp
        movimentos.cpp
        regras.cpp
        interface.cpp
)

# Define os ficheiros que serão compilados num único executável
add_executable(Projeto_2048
        main.cpp
        ${MODULOS_JOGO}
)

# Executável para testar o módulo de configuração - Rómulo
add_executable(Teste_Configuracao
        testes/teste_configuracao.cpp
        configuracao.cpp
)

# Executável para testar o módulo de movimentos - Carolina
add_executable(Teste_Movimentos
        testes/teste_movimentos.cpp
        ${MODULOS_JOGO}
)

# Executável para testar o módulo de regras - Madalena
add_executable(Teste_Regras
        testes/teste_regras.cpp
        ${MODULOS_JOGO}
)

# Executável para testar o módulo de interface - Ana Luíza
add_executable(Teste_Interface
        testes/teste_interface.cpp
        interface.cpp
)

# Executável para testar a integração dos quatro módulos - Todos
add_executable(Teste_Integracao
        testes/teste_integracao.cpp
        ${MODULOS_JOGO}
)
