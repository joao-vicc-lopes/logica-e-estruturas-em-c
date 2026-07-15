#include <stdio.h>

float media(float a, float b,float c);

int main (){

    float nota1;
    float nota2;
    float nota3;
    float md;

    printf("digite suas 3 notas: \n");
    scanf(" %f", &nota1);
    while (nota1 > 10.0 || nota1 < 0.0){
        printf("nota invalida!\n");
        scanf(" %f", &nota1);
    }
    scanf(" %f", &nota2);
    while (nota2 > 10.0 || nota2 < 0.0){
        printf("nota invalida!\n");
        scanf(" %f", &nota2);
    }
    scanf(" %f", &nota3);
    while (nota3 > 10.0 || nota3 < 0.0){
        printf("nota invalida!\n");
        scanf(" %f", &nota3);
    }

    md = media(nota1, nota2, nota3);

    printf("media: %f\n", md);

    if (md >= 6.0f){
        printf("aprovado\n");
    }
    else if (md >= 4.0f){
        printf("em VS\n");
    }

    else{
        printf("reprovado\n");
    }

    return 0;
}

float media(float a, float b, float c ){
    float m;
    m = (a+b+c)/3;

    return m;
}