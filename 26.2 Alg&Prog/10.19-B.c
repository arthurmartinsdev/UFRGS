#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define  MIN 1
#define MAX 100
#define TENTATIVAS 5

int sorteia(int min, int max);
int lePalpite(int min, int max);
int compara();
void resultado();

int pontuacaoAC = 0, i, rodadas = 0, palpite, segredo, pontos;

int main(){
    int op;
    do{
        segredo = sorteia(MIN, MAX);
        pontos = 100;
        printf("\nAdivinhe o numero entre %d e %d. Voce tem %d tentivas.\n", MIN, MAX, TENTATIVAS);
        for(op = 0; op < TENTATIVAS; op++){
            palpite  = lePalpite(MIN, MAX);
            if((compara()) == 0){
                printf("Acertou em %d tentativas \n", op + 1);
                resultado();
                break;
            }else{
                if((compara()) == 1){
                    printf("O numero secredo é MAIOR \n");
                    pontos = pontos - 15;
                }else{
                    printf("O numero secredo é MENOR \n");
                    pontos = pontos - 15;
                }
            }
        }
        if(op == TENTATIVAS){
            pontos = 0;
            printf("\nVocê esgotou suas tentativas, o númmero era: %d", segredo);
            resultado();
        }
    }while(i == 1);
    return 0;
}

int sorteia(int min, int max){
    segredo = MIN + (rand() % (MAX - MIN + 1));
    return segredo;
}

int lePalpite(int min, int max){
    int op = 0;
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

int compara(){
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

void resultado(){
    float media;
    pontuacaoAC = pontuacaoAC + pontos;
    rodadas++;
    media = (float)pontuacaoAC / rodadas;
    printf("\nPontuação da rodada: %d \n", pontos);
    printf("Pontuação total:  %d \n", pontuacaoAC);
    printf("Numero de rodadas: %d\n", rodadas);
    printf("Pontuação média: %.0f\n\n", media);
    printf("Jogar de novo?\n1: sim\n2: não\n");
    do{
        scanf("%d", &i);
        if(i > 2 || i < 0){
            printf("Número invalido, tente novamente: ");
        }
    }while(i > 2 || i < 0);
}
