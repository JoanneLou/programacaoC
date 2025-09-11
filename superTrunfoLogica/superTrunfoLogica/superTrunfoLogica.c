#include <stdio.h>
#include <string.h>

// Estrutura para armazenar os dados de cada carta
typedef struct {
    char estado[3];
    char codigo[5];
    char nomeCidade[30];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidadePopulacional;
    float pibPerCapita;
} Carta;

// Função para exibir o menu de atributos
void mostrarMenu() {
    printf("\nEscolha um atributo para comparação:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Populacional\n");
    printf("6 - PIB per Capita\n");
    printf("Opção: ");
}

// Função para comparar atributos numéricos
// Retorna: 1 se carta1 vencer, -1 se carta2 vencer, 0 se empate
int compararAtributo(Carta c1, Carta c2, int atributo) {
    switch (atributo) {
        case 1: // População
            return (c1.populacao > c2.populacao) ? 1 :
                   (c2.populacao > c1.populacao) ? -1 : 0;
        case 2: // Área
            return (c1.area > c2.area) ? 1 :
                   (c2.area > c1.area) ? -1 : 0;
        case 3: // PIB
            return (c1.pib > c2.pib) ? 1 :
                   (c2.pib > c1.pib) ? -1 : 0;
        case 4: // Pontos Turísticos
            return (c1.pontosTuristicos > c2.pontosTuristicos) ? 1 :
                   (c2.pontosTuristicos > c1.pontosTuristicos) ? -1 : 0;
        case 5: // Densidade (menor vence)
            return (c1.densidadePopulacional < c2.densidadePopulacional) ? 1 :
                   (c2.densidadePopulacional < c1.densidadePopulacional) ? -1 : 0;
        case 6: // PIB per Capita
            return (c1.pibPerCapita > c2.pibPerCapita) ? 1 :
                   (c2.pibPerCapita > c1.pibPerCapita) ? -1 : 0;
        default:
            return 0;
    }
}

// Função para imprimir o valor do atributo escolhido
void mostrarAtributo(Carta c1, Carta c2, int atributo) {
    switch (atributo) {
        case 1:
            printf("População: %d vs %d\n", c1.populacao, c2.populacao);
            break;
        case 2:
            printf("Área: %.2f vs %.2f\n", c1.area, c2.area);
            break;
        case 3:
            printf("PIB: %.2f vs %.2f\n", c1.pib, c2.pib);
            break;
        case 4:
            printf("Pontos Turísticos: %d vs %d\n", c1.pontosTuristicos, c2.pontosTuristicos);
            break;
        case 5:
            printf("Densidade Populacional: %.2f vs %.2f\n", c1.densidadePopulacional, c2.densidadePopulacional);
            break;
        case 6:
            printf("PIB per Capita: %.6f vs %.6f\n", c1.pibPerCapita, c2.pibPerCapita);
            break;
    }
}

int main() {
    // Duas cartas pré-definidas
    Carta carta1 = {"SP", "A01", "São Paulo", 12300000, 1521.0, 699.28, 20};
    Carta carta2 = {"RJ", "A02", "Rio de Janeiro", 6710000, 1182.3, 300.50, 15};

    // Cálculos derivados
    carta1.densidadePopulacional = (float)carta1.populacao / carta1.area;
    carta2.densidadePopulacional = (float)carta2.populacao / carta2.area;
    carta1.pibPerCapita = carta1.pib / carta1.populacao;
    carta2.pibPerCapita = carta2.pib / carta2.populacao;

    int atributo1, atributo2;

    printf("Comparação de cartas: %s x %s\n", carta1.nomeCidade, carta2.nomeCidade);

    // Escolha do primeiro atributo
    mostrarMenu();
    scanf("%d", &atributo1);

    // Escolha do segundo atributo (não pode ser o mesmo)
    do {
        mostrarMenu();
        scanf("%d", &atributo2);
        if (atributo2 == atributo1) {
            printf("Atributo já escolhido! Escolha outro.\n");
        }
    } while (atributo2 == atributo1);

    printf("\n--- Comparação dos atributos ---\n");

    // Comparação do primeiro atributo
    mostrarAtributo(carta1, carta2, atributo1);
    int resultado1 = compararAtributo(carta1, carta2, atributo1);

    // Comparação do segundo atributo
    mostrarAtributo(carta1, carta2, atributo2);
    int resultado2 = compararAtributo(carta1, carta2, atributo2);

    // Cálculo da soma dos resultados
    int somaC1 = 0, somaC2 = 0;

    if (resultado1 == 1) somaC1++;
    else if (resultado1 == -1) somaC2++;

    if (resultado2 == 1) somaC1++;
    else if (resultado2 == -1) somaC2++;

    printf("\n--- Resultado Final ---\n");
    printf("%s venceu %d atributos\n", carta1.nomeCidade, somaC1);
    printf("%s venceu %d atributos\n", carta2.nomeCidade, somaC2);

    if (somaC1 > somaC2) {
        printf("Vencedora: %s!\n", carta1.nomeCidade);
    } else if (somaC2 > somaC1) {
        printf("Vencedora: %s!\n", carta2.nomeCidade);
    } else {
        printf("Resultado: Empate!\n");
    }

    return 0;
}
