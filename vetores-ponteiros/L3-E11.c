#include <stdio.h>

void calc(int n, int *idade, float *altura, char *sexo, int *mulheres, int *homens, float *vari);

int main (){
    int n;
    printf("digite o numero de pessoas: ");
    scanf(" %d", &n);

    int idade[n];
    float altura[n];
    char sexo[n];

    for (int i = 0; i < n; i++){
        printf("digite a idade da pessoa %d: ", i+1);
        scanf(" %d", &idade[i]);
        printf("digite a altura da pessoa %d (em metros): ", i+1);
        scanf(" %f", &altura[i]);
        printf("digite o sexo da pessoa %d (M/F): ", i+1);
        scanf(" %s", &sexo[i]);
    }

    int mulheres;
    int homens;
    float vari;

    calc(n, idade, altura, sexo, &mulheres, &homens, &vari);

    printf("mulheres entre 20 e 35 anos: %d\n homens com mais de 1.80m: %d\n variancia das alturas: %f", mulheres, homens, vari);

    return 0;
}

void calc(int n, int *idade, float *altura, char *sexo, int *mulheres, int *homens, float *vari){
   *mulheres = 0;
    *homens = 0;

    for (int i = 0; i < n; i++){
        if (sexo[i] == 'f' && idade[i] >= 20 && idade[i] <= 35){
            (*mulheres)++;
        }

        else if (sexo[i] == 'm' && altura[i] > 1.80){
            (*homens)++;
        }
    }

    float media;

    for (int i = 0; i < n; i++){
        media += altura[i];
    }
    media /= n;

    float vals[n];
    for (int i = 0; i < n; i++){
        (vals[i] = altura[i] - media)*(vals[i] = vals[i] * vals[i]);
    }

    float soma = 0;
    for (int i = 0; i < n; i++){
        soma += vals[i];
    }
    *vari = soma / n;
}