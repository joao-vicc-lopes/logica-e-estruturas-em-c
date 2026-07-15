#include <stdio.h>
#include <math.h>


int main() {
    float a;
    float a1;
    float a2;

    printf("\n digite um float: ");
    scanf(" %f", &a);

    a1 = floor(a);
    a2 = ceil(a);

    printf("arredondado para baixo: %f\n arredondado para cima: %f\n", a1, a2);

    return 0;
}