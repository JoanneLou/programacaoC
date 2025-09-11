#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define TAM 10
#define NAVIO 3
#define AGUA 0
#define HABILIDADE 5

// Função para exibir o tabuleiro
void exibirTabuleiro(int tabuleiro[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

// Função auxiliar para aplicar habilidades no tabuleiro
void aplicarHabilidade(int tabuleiro[TAM][TAM], int habilidade[5][5], int origemLinha, int origemColuna) {
    int tamanho = 5;
    int meio = tamanho / 2;

    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            if (habilidade[i][j] == 1) {
                int linha = origemLinha + (i - meio);
                int coluna = origemColuna + (j - meio);

                // verificar se está dentro dos limites
                if (linha >= 0 && linha < TAM && coluna >= 0 && coluna < TAM) {
                    if (tabuleiro[linha][coluna] == AGUA) {
                        tabuleiro[linha][coluna] = HABILIDADE;
                    }
                }
            }
        }
    }
}

int main() {
    int tabuleiro[TAM][TAM] = {0}; // inicia tudo com água
    int tamanhoNavio = 3;

    // -------------------
    // Nível Novato: dois navios
    // -------------------
    // horizontal
    int hLinha = 2, hColuna = 4;
    for (int i = 0; i < tamanhoNavio; i++) {
        tabuleiro[hLinha][hColuna + i] = NAVIO;
    }

    // vertical
    int vLinha = 5, vColuna = 7;
    for (int i = 0; i < tamanhoNavio; i++) {
        tabuleiro[vLinha + i][vColuna] = NAVIO;
    }

    // -------------------
    // Nível Aventureiro: diagonais
    // -------------------
    int d1Linha = 0, d1Coluna = 0; // diagonal principal
    int d2Linha = 2, d2Coluna = 9; // diagonal inversa

    for (int i = 0; i < tamanhoNavio; i++) {
        tabuleiro[d1Linha + i][d1Coluna + i] = NAVIO;
    }
    for (int i = 0; i < tamanhoNavio; i++) {
        tabuleiro[d2Linha + i][d2Coluna - i] = NAVIO;
    }

    // -------------------
    // Nível Mestre: habilidades
    // -------------------
    int cone[5][5] = {0};
    int cruz[5][5] = {0};
    int octaedro[5][5] = {0};

    // Cone
    for (int i = 0; i < 5; i++) {
        for (int j = 2 - i; j <= 2 + i; j++) {
            if (j >= 0 && j < 5) cone[i][j] = 1;
        }
    }

    // Cruz
    for (int i = 0; i < 5; i++) {
        cruz[2][i] = 1;
        cruz[i][2] = 1;
    }

    // Octaedro (losango)
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (abs(i - 2) + abs(j - 2) <= 2) octaedro[i][j] = 1;
        }
    }

    // Aplicar habilidades em pontos do tabuleiro
    aplicarHabilidade(tabuleiro, cone, 6, 2);
    aplicarHabilidade(tabuleiro, cruz, 4, 4);
    aplicarHabilidade(tabuleiro, octaedro, 7, 7);

    // -------------------
    // Exibir resultado final
    // -------------------
    printf("=== Batalha Naval - Versao Final (Mestre) ===\n");
    printf("Legenda: 0 = agua | 3 = navio | 5 = habilidade\n\n");
    exibirTabuleiro(tabuleiro);

    return 0;
}
