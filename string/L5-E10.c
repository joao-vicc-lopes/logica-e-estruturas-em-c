#include <stdio.h>
#include <string.h>

int main(){

    char str[9] = "        ";
    printf("digite um username (somente letras e numeros): ");


    int i = 0;

    while(str[i] != '\r'){
        char c = getchar();
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')){
            str[i] = c;
            printf("%c", str[i]);
            i++;
        }

    }

    printf("username digitado: %s\n", str);

    return 0;
}