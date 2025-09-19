#include <stdio.h>

int main (){
    int idade;
    float altura;
    char opcao;
    char nome[20];

    //sintaxe scanf
    //scanf("formato1" "formato2", &variavel1, variavel2, ...);

    printf ("Digite a sua idade: ");
    scanf("%d", &idade);

    printf ("Digite sua altura: ");
    scanf("%f", &altura);

    printf("Digite seu nome: ");
    scanf("%s", nome);

    printf("Y ou N?: ");
    scanf(" %c", &opcao);

    printf ("A idade do %s é: %d\n", nome, idade);
    printf ("A altura é: %.2f\n", altura);
    printf ("A opção é :%c\n", opcao);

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