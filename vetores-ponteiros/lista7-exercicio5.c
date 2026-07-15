#include <stdio.h>

int main(){
    char vetor[81];
    scanf("%80[^\n]", vetor);

    int i = 0;
    int j = 0;
    while (vetor[i]){
        if (vetor[i] != ' '){
            vetor[j++] = vetor[i];
        }
        i++;
    }
    vetor[j] = '\0';

    printf("%s\n", vetor);

    i = 0;
    j = 0;
    while (vetor[j]){
        for (i = 0; i < 5; i++){
            vetor[j] = vetor[j] + 1 + i;
            j++;
        }
        i = 0;
    }

    printf("%s\n", vetor);

    return 0;
}