#include <iostream>
#include "jogo.h"

using namespace std;

int main() {

    Jogo jogo = {};

    cout << "=== TESTE DO MODULO DE CONFIGURACAO ===" << endl;

    configurarJogo(jogo);
    iniciarJogo(jogo);

    cout << "Dimensao: " << jogo.dimensao << endl;
    cout << "Modo: " << jogo.modo << endl;
    cout << "Pontuacao: " << jogo.pontuacao << endl;

    // Apresentacao temporaria do tabuleiro
    for (int l = 0; l < jogo.dimensao; l++) {
        for (int c = 0; c < jogo.dimensao; c++) {
            cout << jogo.tabuleiro[l][c] << "\t";
        }
        cout << endl;
    }

    return 0;
}
