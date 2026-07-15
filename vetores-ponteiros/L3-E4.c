#include <stdio.h>
#include <math.h>

int divs(int n, int *min, int *max);

int main (){
    int num;
    int mi;
    int ma;

    printf("digite um inteiro positivo: ");
    scanf("%d", &num);

    divs(num, &mi, &ma);

    if (divs(num, &mi, &ma) || num == 1){
    printf("menor divisor: %d\n maior divisor: %d", mi, ma);
    }

    else {
        printf("o numero digitado eh primo");
    }

    return 0;
}

int divs(int n, int *min, int *max){
    int i;
    int ehprimo = 1;

    for (i=2; i <= sqrt(n); i++){
        if (n % i == 0){
            ehprimo = 0;
            int j;
            for (j = 2; j <= n/2; j++){
                if (n % j == 0){
                    *min = j;
                    break;
                }
            }
            int k;
            for (k = n/2; k >= 2; k--){
                if (n % k == 0){
                    *max = k;
                    break;
                }
            }
            break;
        }
    
    }
    return !ehprimo;
}