#include <stdio.h>

int media(int n, float *vet);

int main (){
    int n;
    printf("digite o tamanho do vetor: ");
    scanf(" %d", &n);

    float vet[n];
    for (int i = 0; i < n; i++){
        printf("digite o elemento %d: ", i+1);
        scanf(" %f", &vet[i]);
    }

    int media_vet = media(n, vet);
    printf("a media dos elementos do vetor eh: %d", media_vet);

    return 0;
}

int media(int n, float *vet){
    float soma = 0;
    for (int i = 0; i < n; i++){
        soma += vet[i];
    }
    return soma / n;
}