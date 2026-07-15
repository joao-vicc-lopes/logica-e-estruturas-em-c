#include <stdio.h>

int main (){
    char ope;
    float num1;
    float num2;
    float result;


    printf("digite uma operacao: ");
    scanf(" %c", &ope);

    printf("digite dois numeros reais: ");
    scanf(" %f", &num1);
    scanf(" %f", &num2);

    if (ope == '+') {
        result = num1 + num2;
    }
    
    else if (ope == '-') {
        result = num1 - num2;
    }

    else if (ope == '/') {
        result = num1 / num2;
    }

    else if (ope == '*') {
        result = num1 * num2;
    }

    else{
        printf("operacao invalida");
    }

    printf("resultado: %f", result);

    return 0;
}