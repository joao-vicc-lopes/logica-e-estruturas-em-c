#include <stdio.h>

float max_vet(int n, float *vet);

int main (){
    int n;
    printf("digite o tamanho do vetor: ");
    scanf(" %d", &n);

    float vet[n];
    for (int i = 0; i < n; i++){
        printf("digite o elemento %d: ", i+1);
        scanf(" %f", &vet[i]);
    }

    float max = max_vet(n, vet);
    printf("o maior valor do vetor eh: %f", max);

    return 0;
}

float max_vet(int n, float *vet){
    float max = vet[0];
    for (int i = 1; i < n; i++){
        if (vet[i] > max){
            max = vet[i];
        }
    }
    return max;
}