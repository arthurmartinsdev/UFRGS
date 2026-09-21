#include <stdio.h>
int main(){

    int n[100], x, numArm = 0, repete[21];
    float media, soma = 0, media2, op;

    for(x = 0; x < 20; x++){
        repete[x] = 0;
    }

    for(x = 0; x < 100; x++){
        printf("Digite um número: ");
        scanf("%i", &n[x]);
        if(n[x] >= 1 && n[x]<= 20){
            numArm++;
            soma = soma + n[x];
            repete[n[x]]++;
        }else{
            if(n[x]!=0){
                printf("número invalido");
                return 0;
            }else{break;}
            
        }
    }

    media = soma / numArm;

    printf(" \nTotal armazenado: %d \n", numArm);
    printf("Media: %.2f \n", media);



    for(x = 0; x <= 20; x++){
        if(repete[x] != 0){
            op = repete[x];
            media2 = (op / numArm) * 100;
            if(repete[x] == 0){
                printf("%d apareceu %d vez (%.1f %) \n\n", x, repete[x], media2);
            }else{
                printf("%d apareceu %d vezes (%.1f %) \n\n", x, repete[x], media2);
            }
        }
    }

    return 0;
}
