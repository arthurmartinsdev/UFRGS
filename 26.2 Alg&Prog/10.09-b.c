#include <stdio.h>

void exibirMenu();
void depositar();
void sacar();
void consultarSaldo();

float saldo = 0;
int op;

int main(){
    do{
        exibirMenu();
    
        switch(op){
            case 0:
                printf("encerrando...");
                break;
            case 1: 
                depositar();
                break;
            case 2:
                sacar();
                break;
            case 3:
                consultarSaldo();
                break;
            default:
                printf("opção invalida");
            break;
        }
    }while(op != 0);


    return 0;
}

void exibirMenu(){
    printf("\n1-Depositar \n2-Sacar \n3-Saldo \n0-Sair \nopção: ");
    scanf("%d", &op);
}

void depositar(){
    float n;
    printf("Valor do depósito: R$");
    scanf("%f", &n);
    if(n <= 0){
        printf("valor invalido \n");
        return;
    }
    saldo = saldo + n;
    printf("Deposito realizado! \n");

}

void sacar(){  
    float n;
    printf("Valor do saque: R$");
    scanf("%f", &n);
    if(n <= 0){
        printf("valor invalido \n");
        return;
    }
    if(n > saldo){
        printf("saldo insuficinete \n");
        return;
    }
    saldo = saldo - n;
    printf("Saque realizado!\n");
}

void consultarSaldo(){
    printf("Saldo atual: %.2f \n", saldo);
}
