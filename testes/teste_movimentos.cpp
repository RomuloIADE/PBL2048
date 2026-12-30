#include <iostream>
#include "jogo.h"

using namespace std;

int main() {

    Jogo jogo = {};
    jogo.dimensao = 4;
    jogo.pontuacao = 0;
    jogo.modo = 'N';
    jogo.ativo = true;

    // Preparar manualmente uma linha para testar
    jogo.tabuleiro[0][0] = 2;
    jogo.tabuleiro[0][1] = 0;
    jogo.tabuleiro[0][2] = 2;
    jogo.tabuleiro[0][3] = 4;

    cout << "=== TESTE DE MOVIMENTOS ===" << endl;

    bool alterou = esquerda(jogo);

    cout << "Tabuleiro apos movimento:" << endl;

    for (int l = 0; l < jogo.dimensao; l++) {
        for (int c = 0; c < jogo.dimensao; c++) {
            cout << jogo.tabuleiro[l][c] << "\t";
        }
        cout << endl;
    }

    cout << "Movimento alterou: " << boolalpha << alterou << endl;
    cout << "Pontuacao: " << jogo.pontuacao << endl;

    return 0;
}
