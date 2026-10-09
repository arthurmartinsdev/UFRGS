#include <stdio.h>

void linha();
void cabecalho();
void rodape();

int n;

int main(){
    int op, resultado;
    printf("digite um número: ");
    scanf("%d", &n);

    cabecalho();

    for(op = 1; op < 11; op++){
        resultado = op * n;
        printf("%d x %d = %d \n", n, op, resultado);
    }

    rodape();

    return 0;
}

void linha(){
    int op;
    for(op = 0; op < 30; op++){
        printf("=");
    }
    printf("\n");
}

void cabecalho(){
    linha();
    printf("        TABUADA DO %d \n", n);
    linha();
}

void rodape(){
    linha();
    printf("Fim da tabuada! \n \n");
}
