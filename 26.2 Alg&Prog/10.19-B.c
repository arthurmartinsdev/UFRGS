#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define  MIN 1
#define MAX 100
#define TENTATIVAS 7

int sorteia(int min, int max);
int lePalpite(int min, int max);
int compara(int palpite, int segredo);
int pontuacao(int tentativas);


int main(){
    int segredo, op, palpite, resultado;
    segredo = sorteia(MIN, MAX);
    printf("Adivinhe o numero entre %d e %d. Voce tem %d tentivas.", MIN, MAX, TENTATIVAS);
    for(op = 0; op < TENTATIVAS; op++){
        palpite  = lePalpite(MIN, MAX);
        if((compara(palpite, segredo)) == 0){
            printf("Acertou em %d tentativas \n", op + 1);
            return 0;
        }else{
            if((compara(palpite, segredo)) == 1){
                printf("O numero secredo é MAIOR \n");
            }else{
                printf("O numero secredo é MENOR \n");
            }
        }
    }

    return 0;
}

int sorteia(int min, int max){
    int segredo;
    segredo = MIN + (rand() % (MAX - MIN + 1));
    return segredo;
}

int lePalpite(int min, int max){
    int palpite, op = 0;
    do{
        printf("Palpite (1 a 100): ");
        scanf("%d", &palpite);
        if(palpite > MAX || palpite < MIN){
            printf("Palpite invalido \n");
        }else{
            op = 1;
        }
    }while(op == 0);
    return palpite;
}

int compara(int palpite, int segredo){
    if(palpite == segredo){
        return 0;
    }else{
        if(palpite > segredo){
            return -1;
        }else{
            return 1;
        }
    }
}

int pontuacao(int tentativas){

}