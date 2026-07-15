//9. Faça um programa onde o usuário digita 3 informações a respeito de uma pessoa: Nome,
//endereço e telefone. Concatene essas três informações em uma única string.

#include <stdio.h>
#include <string.h>

int main() {
    char nome[100], endereco[100], telefone[20];
    char informacoes[300];

    printf("digite o nome: ");
    scanf(" %99[^\n]", nome);
    printf("digite o endereco: ");
    scanf(" %99[^\n]", endereco);
    printf("digite o telefone: ");
    scanf("%s", telefone);

    strcpy(informacoes, nome);
    strcat(informacoes, " ");
    strcat(informacoes, endereco);
    strcat(informacoes, " ");
    strcat(informacoes, telefone);

    printf("informacoes concatenadas: %s\n", informacoes);

    return 0;
}