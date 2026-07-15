#include <stdio.h>

int main (){
    int num1;
    int num2;
    int num3;
    int maiornum;
    int menornum;
    float media;

    printf("digite tres valores inteiros: ");
    scanf(" %d", &num1);
    scanf(" %d", &num2);
    scanf(" %d", &num3);

    //verifica maior numero
    if (num1 >= num2 && num1 >= num3 ){
        maiornum = num1;
    }
    else {
        if (num2 >= num3 ){
        maiornum = num2;
        }
        else {
            maiornum = num3;
        }
    }

    //verifica menor numero
    if (num1 <= num2 && num1 <= num3 ){
        menornum = num1;
    }
    else {
        if (num2 <= num3 ){
        menornum = num2;
        }
        else {
            menornum = num3;
        }
    }

    //printa maior e menor
    printf("\n%d e o maior valor\n", maiornum);
    printf("%d e o menor valor\n", menornum);

    //printa os pares
    if (num1 % 2 == 0){
        printf("%d e par\n", num1);
        }
   if (num2 % 2 == 0){
        printf("%d e par\n", num2);
        }   
   if (num3 % 2 == 0){
        printf("%d e par\n", num3);
        }

    //calcula e printa a media
    media = (float)(num1 + num2 + num3)/3;
    printf("media: %f", media);
    
    return 0;
}