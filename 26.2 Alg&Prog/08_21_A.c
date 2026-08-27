#include <stdio.h>
#include <math.h>

int main(){
    float min, lit0, litF, taxa, litDelta;
    

    printf("digite a quantidade atual de litros: ");
    scanf("%f", &lit0);

    printf("digite a quantidade desejada de litros: ");
    scanf("%f", &litF);

    printf("digite a taxa de enchimento em litros por minuto: ");
    scanf("%f", &taxa);

    litDelta = litF - lit0;
    min = litDelta / taxa;

    min = ceil(min);

    printf("o tempo necessário é de %f minutos", min);

    return 0;
}
