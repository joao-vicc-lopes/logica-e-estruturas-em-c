#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void bubbleSort(char *vetor, int n);
void quickSort(char *vetor, int low, int high);
int particao(char *vetor, int low, int high);

int main (void) {
    char vetor[100];
    printf("Digite uma string: ");
    fgets(vetor, 100, stdin);
    int n = 0;
    while (vetor[n] != '\0'){
        n++;
    }
    bubbleSort(vetor, n-1);
    printf("\nString ordenada por bubblesort: %s", vetor);
    quickSort(vetor, 0, n-2);
    printf("\nString ordenada por quicksort: %s", vetor);
    qsort(vetor, n-1, sizeof(char), (int (*)(const void *, const void *))strcmp);
    printf("\nString ordenada por qsort: %s", vetor);
    
    return 0;

}

void bubbleSort(char *vetor, int n){
    if (n == 1){
        return;
    }
    else{
        for (int i = 0; i < n-1; i++){
            if (vetor[i] > vetor[i+1]){
                char temp = vetor[i];
                vetor[i] = vetor[i+1];
                vetor[i+1] = temp;
            }
        }
        bubbleSort(vetor, n-1);
    }
}

int particao(char *vetor, int low, int high){
    char pivot = vetor[high];
    int i = low - 1;
    for (int j = low; j < high; j++){
        if (vetor[j] < pivot){
            i++;
            char temp = vetor[i];
            vetor[i] = vetor[j];
            vetor[j] = temp;
        }
    }
    char temp = vetor[i+1];
    vetor[i+1] = vetor[high];
    vetor[high] = temp;
    return i+1;
}

void quickSort(char *vetor, int low, int high){
    if (low < high){
        int pi = particao(vetor, low, high);
        quickSort(vetor, low, pi-1);
        quickSort(vetor, pi+1, high);
    }
}