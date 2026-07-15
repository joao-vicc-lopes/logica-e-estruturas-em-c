#include <stdio.h>

int total_de_notas(int valor);

int main (){
    int v;
    int total;

    printf("digite um valor inteiro: ");
    scanf("%d", &v);

    total = total_de_notas(v);

    printf("total de notas: %d", total);

    return 0;
}

int total_de_notas(int valor){
    int cem;
    int cinquenta;
    int vinte;
    int dez;
    int cinco;
    int dois;
    int um;

    cem = valor / 100;
    cinquenta = (valor % 100) / 50;
    vinte = ((valor % 100) % 50) / 20;
    dez = (((valor % 100) % 50) % 20) / 10;
    cinco = ((((valor % 100) % 50) % 20) % 10) / 5;
    dois = (((((valor % 100) % 50) % 20) % 10) % 5) / 2;
    um = (((((valor % 100) % 50) % 20) % 10) % 5) % 2;

    //isso aqui ficou muito feio :)

    return cem + cinquenta + vinte + dez + cinco + dois + um;
}