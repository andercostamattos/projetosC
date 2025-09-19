#include <stdio.h>

int main (){
    int idade, matricula;
    float altura;
    char nome[50];

    printf("Digite seu Nome: ");
    scanf ("%s", nome);

    printf("Digite sua matricula: ");
    scanf("%d", &matricula);

    printf("digite sua Altura: ");
    scanf("%f", &altura);

    printf("Digite sua Idade: ");
    scanf("%d", &idade);

    printf("O aluno %s com a matricula %d, tem %.2f de altura e %d de Idade\n", nome, matricula, altura, idade);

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