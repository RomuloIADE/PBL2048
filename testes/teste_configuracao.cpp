// Biblioteca exclusiva do Windows
#ifdef _WIN32
#include <windows.h>
#endif

#include <iostream>
#include "jogo.h"



using namespace std;

int main() {
    // Configurar a consola para UTF-8 em sistemas Windows
    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
        SetConsoleCP(CP_UTF8);
    #endif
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
