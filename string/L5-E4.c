#include <stdio.h>

int main(){
    char pmc;
    char utc;
    int numc = 0;
    char string[80];

    printf("digite uma string de ate 79 caracteres: ");
    scanf(" %s", string);

    pmc = string[0];

    for (int i = 0; string[i] != '\0'; i++){
            utc = string[i];
    }

    for (int i = 0; string[i] != '\0'; i++){
        numc++;
    }

    printf("primeiro caractere: %c\n", pmc);
    printf("ultimo caractere: %c\n", utc);
    printf("numero de letras: %d\n", numc);

    return 0;
}