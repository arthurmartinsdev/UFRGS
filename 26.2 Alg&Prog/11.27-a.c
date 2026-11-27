#include <stdio.h>

int main(){
    FILE *arquivo;
    int dia;
    float minima, maxima;

    arquivo = fopen("minhas-temperaturas.txt", "w");

    if(arquivo == NULL){
        printf("Erro ao abrir aquivo");
        return 1;
    }

    printf("Digite: dia minima maxima (dia 0 encerra)\n");

    do{
        printf(">");
        scanf("%d", &dia);

        if(dia != 0){
            scanf("%f %f", &minima, &maxima);
            fprintf(arquivo, "%d %.1f %.1f\n", dia, minima, maxima);
        }
    }while(dia != 0);

    fclose(arquivo);

    printf("Dados gravados em minhas-temperaturas.txt\n");
    
    return 0;
}