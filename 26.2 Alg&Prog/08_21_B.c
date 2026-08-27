#include <stdio.h>
#include <math.h>

int main (){
    float num, raiz;

    printf("digite um numero: ");
    scanf("%f", &num);

    raiz = sqrt(num);

    printf("a raiz do %f é %f", num, raiz);

    return 0;
}
