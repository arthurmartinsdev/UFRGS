#include <stdio.h>
#define N 3

int main(){
    int matriz[N][N], lin, col, linEx, colEx;
    float iZ = 0, dZ = 0, pS;


    for(lin = 0; lin < N; lin++){
        for(col = 0; col < N; col++){
            linEx = lin + 1;
            colEx = col + 1;
            printf("Digite o elemento da posição (%d, %d): ", linEx, colEx);
            scanf("%d", &matriz[lin][col]);
            if(matriz[lin][col] == 0){
                iZ++;
            }else{
                dZ++;
            }
        }
    }

    pS = (dZ / (N*N)) * 100;

    if((iZ / (N * N)) >= 0.7){
        printf("\nA matriz é esparsa.\n");
    }else{
        printf("A matriz não é esparsa.\n");
    }
    printf("Porcentagem de elementos significativos: %.2f % \n \n", pS);

    return 0;
}