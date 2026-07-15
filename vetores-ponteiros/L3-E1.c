#include <stdio.h>

#define PI 3.14159265

void calc_circulo(float r, float *circunferencia, float *area);

int main (){
    float r;
    float circunferencia;
    float area;

    printf("digite o raio do circulo: ");
    scanf( "%f", &r);

    calc_circulo(r, &circunferencia, &area);

    printf("circunferencia: %f\n area: %f", circunferencia, area);

    return 0;
}

void calc_circulo(float r, float *circunferencia, float *area){
    *circunferencia = 2 * PI * r;
    *area = PI * (r*r);
}