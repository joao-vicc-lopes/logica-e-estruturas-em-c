#include <stdio.h>
#include <conio.h>

int main(){
    char str[80];
    printf("Digite uma frase (enter para sair): ");
    str[0] = getch();
    printf("%c", str[0]);

    int i = 0;

    while(str[i] != '\r'){
        i++;
        str[i] = getch();
        if (str[i] != ' '){
            printf("%c", str[i]);
        }
        else{
            printf("\n");
        }
    }
    
    return 0;
}