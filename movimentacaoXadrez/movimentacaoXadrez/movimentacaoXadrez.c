#include <stdio.h>

// ---------------------- NÍVEL MESTRE ----------------------
// Recursividade para Torre, Bispo e Rainha
// Torre: move 5 casas para a direita
void moverTorre(int casas) {
    if (casas == 0) return; // caso base
    printf("Direita\n");
    moverTorre(casas - 1); // chamada recursiva
}

// Bispo: move 5 casas para cima e direita (diagonal)
// recursividade + loops aninhados
void moverBispo(int casas) {
    if (casas == 0) return; // caso base

    // loops aninhados (vertical e horizontal)
    for (int v = 0; v < 1; v++) {          // movimento vertical
        for (int h = 0; h < 1; h++) {      // movimento horizontal
            printf("Cima Direita\n");
        }
    }

    moverBispo(casas - 1); // recursão
}

// Rainha: move 8 casas para a esquerda
void moverRainha(int casas) {
    if (casas == 0) return;
    printf("Esquerda\n");
    moverRainha(casas - 1);
}

// Cavalo (nível mestre): loops complexos
// Movimento: 2 para cima e 1 para direita
void moverCavaloMestre() {
    int movimentosVerticais = 2;
    int movimentosHorizontais = 1;

    // dois loops controlando movimentos verticais e horizontais
    for (int v = 0; v < movimentosVerticais; v++) {
        if (v == 1) continue; // exemplo de uso de continue
        printf("Cima\n");
        if (v == 0) printf("Cima\n"); // imprime o segundo passo pra cima
        break; // controla fluxo
    }

    int h = 0;
    while (h < movimentosHorizontais) {
        printf("Direita\n");
        h++;
    }
}

// ---------------------- NÍVEL AVENTUREIRO ----------------------
// Cavalo com loops aninhados simples (2 para baixo, 1 para esquerda)
void moverCavaloAventureiro() {
    int movimentosVerticais = 2;
    int movimentosHorizontais = 1;

    // loop externo: movimento vertical
    for (int v = 0; v < movimentosVerticais; v++) {
        int contador = 0;
        while (contador < 1) { // loop interno
            printf("Baixo\n");
            contador++;
        }
    }

    // movimento horizontal
    printf("Esquerda\n");
}

// ---------------------- PROGRAMA PRINCIPAL ----------------------
int main() {
    // NÍVEL NOVATO ------------------
    printf("===== Nivel Novato =====\n");

    // Torre (for) - 5 casas para a direita
    printf("\nTorre:\n");
    for (int i = 0; i < 5; i++) {
        printf("Direita\n");
    }

    // Bispo (while) - 5 casas para cima e direita
    printf("\nBispo:\n");
    int i = 0;
    while (i < 5) {
        printf("Cima Direita\n");
        i++;
    }

    // Rainha (do-while) - 8 casas para a esquerda
    printf("\nRainha:\n");
    int j = 0;
    do {
        printf("Esquerda\n");
        j++;
    } while (j < 8);

    // NÍVEL AVENTUREIRO ------------------
    printf("\n===== Nivel Aventureiro =====\n");
    printf("\nCavalo:\n");
    moverCavaloAventureiro();

    // NÍVEL MESTRE ------------------
    printf("\n===== Nivel Mestre =====\n");

    printf("\nTorre (recursiva):\n");
    moverTorre(5);

    printf("\nBispo (recursivo + loops aninhados):\n");
    moverBispo(5);

    printf("\nRainha (recursiva):\n");
    moverRainha(8);

    printf("\nCavalo (loops complexos):\n");
    moverCavaloMestre();

    return 0;
}
