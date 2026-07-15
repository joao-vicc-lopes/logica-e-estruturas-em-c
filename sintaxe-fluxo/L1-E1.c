#include <stdio.h>

int main (){
    int seg;
    printf("digite um inteiro positivo (segundos): ");
    scanf("%d", &seg);
    int h = seg / 3600;
    int m = (seg % 3600) / 60;
    int s = (seg % 3600) % 60;

    printf("%02d:%02d:%02d", h, m, s);
    return 0;

} 