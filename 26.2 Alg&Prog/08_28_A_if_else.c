/* Para que um candidato seja contratado em uma empresa de tecnologia, ele deve atender aos seguintes
critérios mínimos em sua avaliação:
● Na prova de lógica de programação, a nota deve ser maior que 70 pontos.
● Na prova de inglês técnico, a nota deve ser maior que 60 pontos
● Na entrevista de comunicação interpessoal, a nota deve ser maior que 50 pontos, ou a nota de redação
em português deve ser acima de 90.
Faça um programa que permita entrar as quatro notas do candidato (valores inteiros de 0 a 100) e verifique se
ele atende a todos os critérios acima. Imprima na tela a mensagem "Candidato aprovado" caso todos os
requisitos sejam cumpridos, ou "Candidato reprovado" caso contrário.*/

#include <stdio.h>

int main (){
    int prvLog, prvIng, entrevista, redacao;

    printf("digite a nota da prova de lógica: ");
    scanf("%d", &prvLog);
    if(prvLog < 0 || prvLog > 100){
        printf("valor inválido \n \n");
        return 0;
    }

    printf("digite a nota da prova de inglês técnico: ");
    scanf("%d", &prvIng);
        if(prvIng < 0 || prvIng > 100){
        printf("valor inválido \n \n");
        return 0;
    }

    printf("digite a nota da entrevista de comunicação interpessoal: ");
    scanf("%d", &entrevista);
        if(entrevista < 0 || entrevista > 100){
        printf("valor inválido \n \n");
        return 0;
    }

    printf("digite a nota da redação em português: ");
    scanf("%d", &redacao);
    if(redacao < 0 || redacao > 100){
        printf("valor inválido \n \n");
        return 0;
    }

    if(prvLog > 70){
        if(prvIng > 60){
            if(entrevista > 50 || redacao > 90){
                printf("Candidato aprovado \n \n");
                return 0;
            }
        }
    }
    printf("Candidato reprovado \n \n");
    return 0;
}
