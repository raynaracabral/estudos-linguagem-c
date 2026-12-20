/*
 * Unidade 1 - Conceitos basicos
 * Problema 1 - Dados pessoais
 * Referencia: pagina 29 do livro
 * Algoritmos e Logica de Programacao
 */

#include <stdio.h>

int main(void) {
    char nome[100];
    int idade;
    float peso, altura;
    char telefone[20];

    printf("Digite seu nome: ");
    scanf(" %99[^\n]", nome);

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite seu peso: ");
    scanf("%f", &peso);

    printf("Digite sua altura: ");
    scanf("%f", &altura);

    printf("Digite seu telefone: ");
    scanf(" %19[^\n]", telefone);

    printf("\n--- Dados pessoais ---\n");
    printf("Nome: %s\n", nome);
    printf("Idade: %d anos\n", idade);
    printf("Peso: %.2f kg\n", peso);
    printf("Altura: %.2f m\n", altura);
    printf("Telefone: %s\n", telefone);

    return 0;
}