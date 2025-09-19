#include <stdio.h>

int main(){
    //Cadastro da primeira carta

    char estado1[20], nome_cidade1[20], cod_carta1[3];
    int populacao1, turismo1;
    float area_km1, pib1;

    //Cadastro segunda carta
    char estado2[20], nome_cidade2[20], cod_carta2[3];
    int populacao2, turismo2;
    float area_km2, pib2;

    //sintaxe scanf
    //scanf("formato1" "formato2", &variavel1, variavel2, ...);

    //Inicio do cadastro primeira carta

    printf("Por Favor digite os dados da PRIMEIRA carta:\n");

    printf("Digite o Codigo da Carta (acresentar uma Letra e dois Numeros): ");
    scanf("%s", &cod_carta1);

    printf("Digite o Estado: ");
    scanf("%s", &estado1);

    printf("Digite a Cidade: ");
    scanf("%s", &nome_cidade1);

    printf("Qual a população desta cidade: ");
    scanf("%d", &populacao1);

    printf("Quantos km² tem a cidade: ");
    scanf("%f", &area_km1);

    printf("Qual o PIB da cidade: ");
    scanf("%f", &pib1);

    printf("Quantos pontos turisticos tem a Cidade: ");
    scanf(" %d", &turismo1);

    //Inicio cadastro segunda carta

    printf("Por Favor digite os dados da Segunda carta:\n");

    printf("Digite o Codigo da Carta (acresentar uma Letra e dois Numeros): ");
    scanf("%s", &cod_carta2);

    printf("Digite o Estado: ");
    scanf("%s", &estado2);

    printf("Digite a Cidade: ");
    scanf("%s", &nome_cidade2);

    printf("Qual a população desta cidade: ");
    scanf("%d", &populacao2);

    printf("Quantos km² tem a cidade: ");
    scanf("%f", &area_km2);

    printf("Qual o PIB da cidade: ");
    scanf("%f", &pib2);

    printf("Quantos pontos turisticos tem a Cidade: ");
    scanf(" %d", &turismo2);

    //Imprimir primeira carta

    printf("Carta 1 \n");
    printf("Codigo: %s\n", cod_carta1);
    printf("Estado: %s\n", estado1);
    printf("Nome da Cidade: %s\n", nome_cidade1);
    printf("População: %d\n", populacao1);
    printf("Area: %.2fKm²\n", area_km1);
    printf("Bip: R$%.2f\n", pib1);
    printf("Número de Pontos Turísticos: %d\n \n", turismo1);

    //Imprimir Segunda carta

    printf("Carta 2 \n");
    printf("Codigo: %s\n", cod_carta2);
    printf("Estado: %s\n", estado2);
    printf("Nome da Cidade: %s\n", nome_cidade2);
    printf("População: %d\n", populacao2);
    printf("Area: %.2fKm²\n", area_km2);
    printf("Bip: R$%.2f\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", turismo2);

    return 0;

/*
    printf("%formato1 %formato2 %formato3", variavel1, variavel2, variavel3)

    %d: Imprime um inteiro no formato decimal.
    %i: Equivalente a %d.
    %f: Imprime um número de ponto flutuante no formato padrão.
    %e: Imprime um número de ponto flutuante na notação cientifica.
    %c: Imprime um único caractere.
    %s: Imprime uma cadeia (string) de caracteres.
    */


}