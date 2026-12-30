#include <iostream>
#include <cstdlib>
#include <ctime>
#include "jogo.h"

using namespace std;

// Configurar a dimensao e o modo de jogo
void configurarJogo(Jogo &jogo) {

    // Variavel para guardar a entrada do utilizador
    string entrada;

    // Repetir o pedido enquanto a dimensao estiver fora
    // do intervalo permitido pelas constantes MIN e MAX
    while (jogo.dimensao < DIMENSAO_TABULEIRO_MIN ||jogo.dimensao > DIMENSAO_TABULEIRO_MAX)
    {
        cout << "Introduza a dimensão do tabuleiro (3 a 8): ";

        // Ler a linha completa;
        if (!getline(cin, entrada))
        {
            cout << "Erro na leitura da entrada" << endl;
            // Terminar a função em caso de falha de leitura
            return;
        }
        // Validar o comprimento da entrada e verificar se o valor
        // convertido está dentro dos limites definidos pelas constantes
        if (entrada.length() == 1 &&
            (entrada[0] -'0') >= DIMENSAO_TABULEIRO_MIN &&
            (entrada[0] - '0') <= DIMENSAO_TABULEIRO_MAX)
        {
            // Converter o carácter numérico num valor inteiro
            jogo.dimensao = entrada[0] - '0';
        }
        else
        {
            // Apresentar uma mensagem de erro
            cout << "Valor inválido! Introduza um número válido entre 3 e 8" << endl;
        }
    }
    // Solicitar o modo de jogo enquanto a opção for inválida
    while (jogo.modo != 'N' && jogo.modo != 'L')
    {
        cout << "Introduza o modo de jogo (N - Numérico / L - Letras): ";

        // Ler a linha completa;
        if (!getline(cin, entrada))
        {
            cout << "Erro na leitura da entrada" << endl;
            // Terminar a função em caso de falha de leitura
            return;
        }
        if (entrada == "N" || entrada == "n")
        {
            // 'N' (Numérico) - Guardar o modo numérico
            jogo.modo = 'N';
        }
        else if (entrada == "L" || entrada == "l")
        {
            // 'L' (Alfabético) Guardar o modo alfabético
            jogo.modo = 'L';
        }
        else
        {
            // Apresentar mensagem de erro
            cout << "Modo inválido" << endl;
        }
    }
}

// Inicializar o tabuleiro e o estado do jogo
void iniciarJogo(Jogo &jogo) {
    // Percorrer todas as linhas do tabuleiro
    for (int linha = 0; linha < jogo.dimensao; linha++)
    {   // Percorrer todas as colunas da linha atual
        for (int coluna = 0; coluna < jogo.dimensao; coluna++)
        {
            // Inicializar a célula com zero (casa vazia)
            jogo.tabuleiro[linha][coluna] = 0;
        }
    }
}

// Gerar uma nova peca numa posicao vazia
void criarPeca(Jogo &jogo) {
    // A implementar
}
