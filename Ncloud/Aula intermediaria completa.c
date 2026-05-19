#include <stdio.h>

  int main() {

    // Variáveis da Carta 1
    char estado1;
    char codigo1[4];
    char nomeCidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    // Variáveis da Carta 2
    char estado2;
    char codigo2[4];
    char nomeCidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;

    // Cálculos
    float densidadepopulacional1;  // aula aventureiro
    float densidadepopulacional2;  // aula aventureiro
    float pibpercapita1;           // aula aventureiro
    float pibpercapita2;           // aula aventureiro

    // Cadastro da Carta 1
    printf("Cadastro da Carta 1:\n");

    printf("Estado (Letra de A a H): ");
    scanf(" %c", &estado1);

    printf("Código (ex: A01): ");
    scanf("%3s", codigo1);

    printf("Nome da Cidade: ");
    scanf("%c", &nomeCidade1);

    printf("População: ");
    scanf("%d", &populacao1);

    printf("Área (km²): ");
    scanf("%f", &area1);

    printf("PIB (em bilhões): ");
    scanf("%f", &pib1);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos1);

    densidadepopulacional1 = populacao1 / area1;
    pibpercapita1 = (pib1 * 1000000000) / populacao1; // multiplicação por 1 bilhão para converter o PIB de bilhões para reais


    // Cadastro da Carta 2
    printf("\nCadastro da Carta 2:\n");

    printf("Estado (Letra de A a H): ");
    scanf(" %c", &estado2);

    printf("Código (ex: B01): ");
    scanf("%3s", codigo2);

    printf("Nome da Cidade: ");
    scanf("%c", &nomeCidade2);

    printf("População: ");
    scanf("%d", &populacao2);

    printf("Área (km²): ");
    scanf("%f", &area2);

    printf("PIB (em bilhões): ");
    scanf("%f", &pib2);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos2);

    densidadepopulacional2 = populacao2 / area2;
    pibpercapita2 = (pib2 * 1000000000) / populacao2; // multiplicação por 1 bilhão para converter o PIB de bilhões para reais


    // Exibição da Carta 1
    printf("\n--- Carta 1 Cadastrada ---\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %.2f habitantes/km²\n", densidadepopulacional1);   // aula aventureiro
    printf("PIB per capita: R$ %.2f\n", pibpercapita1);   // aula aventureiro


    // Exibição da Carta 2
    printf("\n--- Carta 2 Cadastrada ---\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %.2f habitantes/km²\n", densidadepopulacional2); // aula aventureiro
    printf("PIB per capita: R$ %.2f\n", pibpercapita2); // aula aventureiro


    return 0;
    }



