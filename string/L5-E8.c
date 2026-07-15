#include <stdio.h>
#include <string.h>

int main() {
    char palavra1[50], palavra2[50];

    printf("digite a primeira palavra: ");
    scanf("%s", palavra1);
    printf("digite a segunda palavra: ");
    scanf("%s", palavra2);

    if (strcmp(palavra1, palavra2) == 0) {
        printf("As palavras sao iguais.\n");
    } else {
        printf("As palavras sao diferentes.\n");
    }

    
    int ehsub = 0;

    int i = 0;
    while (palavra1[i] != '\0') {
        int j = 0;
        while (palavra1[i+j] == palavra2[j]) {
            if (palavra2[j+1] == '\0') {
                ehsub = 1;
                break;
            }
            j++;
        }
        
        i++;
    }

    if (ehsub) {
        printf("a segunda palavra eh subconjunto da primeira.\n");
    } 
    else {
        printf("a segunda palavra nao eh subconjunto da primeira.\n");
    }

    return 0;
}