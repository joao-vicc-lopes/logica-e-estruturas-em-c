#include <stdio.h>

void imprimeVetor(char *vetor, int n);
void inicializaVetor(char *vetor, int n);

int main(){
    char vetor[26];
    inicializaVetor(vetor, 26);
    imprimeVetor(vetor, 26);
    return 0;
}

void inicializaVetor(char *vetor, int n){
    for (int i =0; i < n; i++){
        vetor[i] = 'a' + i;
    }

}

void imprimeVetor(char *vetor, int n){
    for (int i = 0; i < n; i++){
        printf("%c ", vetor[i]);
    }
}