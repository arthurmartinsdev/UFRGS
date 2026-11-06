#include <stdio.h>

#define TAM 6

void imprime(int *v, int n);
int soma(int *v, int n);
int *maior(int *v, int n);

int main(){
    int v[TAM], *op, *p, somaV, *maiorV;
    
    printf("Digite %d inteiros: ", TAM);
    for(op = 0; op < TAM; op++){
        scanf("%d", *op);
    }

    for(op = 0; op < TAM; op++){
        printf("%d", v[op]);
    }   
        
    imprime(&v, TAM);
    somaV = soma(&v, TAM);
    *maiorV = *maior(&v, TAM);
    
}

void imprime(int *v, int n){
    int *op;
    for(op = 0; op < n; op++){
        printf("%d", *op);
    }
}

int soma(int *v, int n){
    int *op, soma = 0;
    for(op = 0; op < n; op++){
        soma = soma + *op;
    }
    return soma;
}

int *maior(int *v, int n){
    int *op, maior = 0;
    for(op = 0; op < n; op++){
        if(op == 0){
            maior = *op;
        }else{
            if(*op > maior){
                *op = maior;
            }
        }
    }
    return maior;
}
