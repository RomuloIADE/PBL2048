#include <iostream>
#include "jogo.h"

using namespace std;

int main() {

    Jogo jogo = {};
    jogo.dimensao = 4;
    jogo.pontuacao = 0;
    jogo.modo = 'N';
    jogo.ativo = true;

    cout << "=== TESTE DO MODULO DE REGRAS ===" << endl;

    // Teste da pontuacao
    adicionarPontos(jogo, 16);

    cout << "Pontuacao: " << jogo.pontuacao << endl;

    // Teste da vitoria
    jogo.tabuleiro[0][0] = 2048;

    cout << "Vitoria: " << boolalpha
         << ganhou(jogo) << endl;

    // Teste do fim de jogo
    cout << "Fim de jogo: " << boolalpha
         << fim(jogo) << endl;

    // Teste da apresentacao do resultado
    verResultado(jogo);

    return 0;
}
