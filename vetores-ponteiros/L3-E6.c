#include <stdio.h>

int maiores(int n, int *vet, int x);

int main (){
    int n;
    int x;
    int total;

    printf("digite o tamanho do vetor: ");
    scanf(" %d", &n);

    int vet[n];
    for (int i = 0; i < n; i++){
        printf("digite o elemento %d: ", i+1);
        scanf(" %d", &vet[i]);
    }

    printf("digite um inteiro: ");
    scanf(" %d", &x);

    total = maiores(n, vet, x);
    printf("total de elementos maiores que %d: %d", x, total);

    return 0;
}

int maiores(int n, int *vet, int x){
    int total = 0;
    for (int i = 0; i < n; i++){
        if (vet[i] > x){
            total++;
        }
    }
    return total;
}