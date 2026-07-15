#include <stdio.h>

void contarvogal (int *n, char *v);

int main (){
    int n;
    char string[80];
    
    printf("digite uma string de ate 79 caracteres: ");
    scanf(" %s", string);
    contarvogal(&n, string);
    printf("numero de vogais: %d\n", n);

    return 0;
}

void contarvogal (int *n, char *v){
    *n = 0;
    for (int i = 0; v[i] != '\0'; i++){
        if (v[i] == 'a' || v[i] == 'e' || v[i] == 'i' || v[i] == 'o' || v[i] == 'u' || v[i] == 'A' || v[i] == 'E' || v[i] == 'I' || v[i] == 'O' || v[i] == 'U'){
            (*n)++;
        }
    }
}