#include <stdio.h>

int main() {
    char nome[50];

    printf("digite seu nome: ");
    scanf(" %49[^\n]", nome);

    for (int i = 0; nome[i] != '\0'; i++) {
        if (i == 0 || (nome[i] >= 'A' && nome[i] <= 'Z')){
            printf("%c", nome[i]);
            printf(".");

        }

        else if (nome[i] >= 'A' && nome[i] <= 'Z' && nome[i-1] == ' ') {
            printf("%c", nome[i]);
            printf(".");
        }
    }

    return 0;
}