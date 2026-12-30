#include "jogo.h"

int main() {

    // Criar e inicializar a estrutura do jogo
    Jogo jogo = {};

    // Modulo 1 - Romulo
    // Configurar a dimensao e o modo de jogo
    configurarJogo(jogo);

    // Inicializar o tabuleiro e gerar as pecas iniciais
    iniciarJogo(jogo);

    // Modulo 3 - Madalena
    // Executar o ciclo principal do jogo
    jogar(jogo);

    // Apresentar o resultado final
    verResultado(jogo);

    // Terminar o programa normalmente
    return 0;
}
