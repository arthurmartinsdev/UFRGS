#include <stdio.h>
#define MAX 32

int carregaDados(char nomeArq[], int dia[], float tmin[], float tmax[], int max);

int main(){
    int dia[31], i, n, diaQuente;
    float tmin[31], tmax[31], soma = 0, maior;

    n = carregaDados("temperaturas_nov.txt", dia, tmin, tmax, 31);

    maior = tmax[0];
    diaQuente = dia[0];

    for(i = 0; i < n; i++){
        soma = soma + tmax[i];

        if(tmax[i] > maior){
            maior = tmax[i];
            diaQuente = dia[i];
        }
    }
    printf("Dias lidos: %d\n", n);
    printf("Media das maximas: %.1f\n", soma / n);
    printf("Dia mais quente: %d (%.1f graus) \n\n", diaQuente, maior);

    return 0;
}

int carregaDados(char nomeArq[], int dia[], float tmin[], float tmax[], int max){
    FILE *arq;
    int n = 0;

    arq = fopen(nomeArq, "r");

    if(arq == NULL){
        return 0;
    }

    while(n < MAX && fscanf(arq, "%d %f %f", &dia[n], &tmin[n], &tmax[n]) == 3){
        n++;
    }

    fclose(arq);
    return n;
}