#include <iostream>
#include "jogo.h"

using namespace std;

int main() {

    Jogo jogo = {};

    cout << "=== TESTE DE INTEGRACAO ===" << endl;

    // Modulo 1 - Romulo
    jogo.dimensao = 4;
    jogo.modo = 'N';
    iniciarJogo(jogo);

    // Modulo 4 - Ana Luiza
    cout << "Tabuleiro inicial:" << endl;
    verTabuleiro(jogo);

    // Modulo 2 - Carolina
    bool alterou = esquerda(jogo);

    // Modulo 1 - Romulo
    if (alterou) {
        criarPeca(jogo);
    }

    // Modulo 4 - Ana Luiza
    cout << "Tabuleiro apos movimento:" << endl;
    verTabuleiro(jogo);

    // Modulo 3 - Madalena
    cout << "Pontuacao: " << jogo.pontuacao << endl;
    cout << "Vitoria: " << boolalpha
         << ganhou(jogo) << endl;
    cout << "Fim de jogo: " << boolalpha
         << fim(jogo) << endl;

    return 0;
}
