#include <iostream>
#include "jogo.h"

using namespace std;

int main() {

    Jogo jogo = {};
    jogo.dimensao = 4;
    jogo.pontuacao = 32;
    jogo.ativo = true;

    // Preparar manualmente algumas pecas
    jogo.tabuleiro[0][0] = 2;
    jogo.tabuleiro[0][1] = 4;
    jogo.tabuleiro[1][1] = 8;
    jogo.tabuleiro[2][2] = 16;
    jogo.tabuleiro[3][3] = 32;

    // Teste do modo numerico
    cout << "=== TESTE DO MODO NUMERICO ===" << endl;

    jogo.modo = 'N';
    verTabuleiro(jogo);

    // Teste do modo alfabetico
    cout << "=== TESTE DO MODO ALFABETICO ===" << endl;

    jogo.modo = 'L';
    verTabuleiro(jogo);

    // Teste da leitura de comandos
    char comando = lerComando();

    cout << "Comando introduzido: " << comando << endl;

    return 0;
}
