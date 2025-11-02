#include <stdio.h>
#include <stdlib.h>

double calculoRecorrencia(double z, double n){
    double a = z;
    double b = 2;
    double soma = 0;
    int i;
    for(i = 1; i <= n; i++){
        soma = soma + a / b;
        a = a * z * -1;
        b = b * (i + 2);
    }
    return soma;
}

int main(){
    double n, z;


    printf("Digite o valor de Z\n");
    scanf("%lf", &z);

    printf("Digite o valor de N\n");
    scanf("%lf", &n);

    printf("%lf", calculoRecorrencia(z, n));

    return 0;
}
