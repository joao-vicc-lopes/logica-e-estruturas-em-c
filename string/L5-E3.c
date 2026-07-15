#include <stdio.h>

int contchar(char *v, char c);

int main (){
    char string[21];
    char c;
    
    printf("digite uma string de ate 20 caracteres: ");
    scanf(" %s", string);
    printf("digite um caractere: ");
    scanf(" %c", &c);
    int cont = contchar(string, c);
    printf("o caractere aparece %d vezes\n", cont);

    return 0;
}

int contchar(char *v, char c){
    int cont = 0;

    for (int i = 0; v[i] != '\0'; i++){
        if (v[i] == c){
            cont++;
        }
    }
    return cont;
}