/* No Brasil, o conceito de um aluno pode ser classificado com base em sua nota final (0 a 100). Faça um
programa que permita a entrada da nota de um aluno (inteiro) e exiba o conceito correspondente, utilizando
obrigatoriamente a estrutura switch-case, use a estrutura if apenas para detectar uma nota inválida. A tabela
de notas e conceitos é definida abaixo:
● 90 a 100 → A
● 80 a 89 → B
● 70 a 79 → C
● 60 a 69 → D
● abaixo de 60 → F: */

#include <stdio.h>
#include <math.h>

int main (){
    float nota;
    int conceito;

    printf("digite a nota do aluno: ");
    scanf("%f", &nota);

    if(nota < 0 || nota > 100){
        printf("valor invalido");
        return 0;
    }

    nota = (nota - 50)/10;
    floor(nota);


    conceito = nota;

    switch (conceito){
    case 5:
        printf("conceito A");
        break;
    case 4:
        printf("conceito A");
        break;
    case 3:
        printf("conceito B");
        break;
    case 2:
        printf("conceito C");
        break;
    case 1:
        printf("conceito D");
        break;
    case 0:
        printf("conceito E");
        break;
    default:
        printf("conceito F");
        break;
    }


    printf("\n \n");
    return 0;
}
