#include <stdio.h>

float leNota();
float mediaPonderada(float p1, float p2, float tf);
char calcConceito(float media);

int main(){
    int alunos, op;
    float p1, p2, tf, media;
    char conceito;

    printf("Quantos alunos: ");
    scanf("%d", &alunos);
    
    for(op = 1; op <= alunos; op++){
        printf("Aluno %d \n", op);
        printf("P1: ");
        p1 = leNota();
        printf("P2: ");
        p2 = leNota();
        printf("TF: ");
        tf = leNota();
        media = mediaPonderada(p1, p2, tf);
        conceito = calcConceito(media);
        printf("Media: %.2f - Conceito: %c \n", media, conceito);
    }
    return 0;
}

float leNota(){
    int op = 0;
    float nota;
    do{
        scanf("%f", &nota);
        if(nota > 10 || nota < 0){
            printf("Nota invalida! Digite novamete: ");
        }else{
            return nota;
        }
    }while(op == 0);
}

float mediaPonderada(float p1, float p2, float tf){
    float media;
    media = (((4*p1)+(4*p2)+(2*tf)) / 10);
    return media;
}

char calcConceito(float media){
    char conceito;
    if(media >= 9){
        conceito = 'A';
    }else{
        if(media >= 7.5){
            conceito = 'B';
        }else{
            if(media >= 6){
                conceito = 'C';
            }else{
                conceito = 'D';
            }
        }
    }
    return conceito;
}