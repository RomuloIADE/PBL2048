#ifndef JOGO_H
#define JOGO_H

#include <string>
using namespace std;

// Constantes
const int DIMENSAO_TABULEIRO_MIN = 3;
const int DIMENSAO_TABULEIRO_MAX = 8;
const long long VALOR_OBJETIVO_NUMERICO = 2048;
const long long VALOR_OBJETIVO_LETRAS = 67108864;

// Estrutura do jogo
struct Jogo {
    long long tabuleiro[DIMENSAO_TABULEIRO_MAX][DIMENSAO_TABULEIRO_MAX];
    int dimensao;
    long long pontuacao;
    char modo;
    bool ativo;
};

// Modulo 1 - Romulo
void configurarJogo(Jogo &jogo);
void iniciarJogo(Jogo &jogo);
void criarPeca(Jogo &jogo);

// Modulo 2 - Carolina
bool cima(Jogo &jogo);
bool baixo(Jogo &jogo);
bool esquerda(Jogo &jogo);
bool direita(Jogo &jogo);

// Modulo 3 - Madalena
void jogar(Jogo &jogo);
void adicionarPontos(Jogo &jogo, long long valorFundido);
bool fim(const Jogo &jogo);
bool ganhou(const Jogo &jogo);
void verResultado(const Jogo &jogo);

// Modulo 4 - Ana Luiza
void verTabuleiro(const Jogo &jogo);
char lerComando();
string valorString(long long valor, char modo);

#endif
