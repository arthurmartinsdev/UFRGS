#include <stdio.h>

void exibirMenu();
void depositar();
void sacar();
void consultarSaldo();
void extrato();

float saldo = 0;
int op, ext[10][2], tr = 0;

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
            case 4:
                extrato();
            default:
                printf("opção invalida");
            break;
        }
        tr++;
    }while(op != 0);

    return 0;
}

void exibirMenu(){
    printf("\n1-Depositar \n2-Sacar \n3-Saldo \n0-Sair \nopção: ");
    scanf("%d", &op);
}

void depositar(){
    float n;    
    int a, b;
    printf("Valor do depósito: R$");
    scanf("%f", &n);
    if(n <= 0){
        printf("valor invalido \n");
        return;
    }
    saldo = saldo + n;
    printf("Deposito realizado! \n");
    if(tr < 10){
        ext[tr][0] = op;
        ext[tr][1] = n;
    }else{
        for(a = 0; a < 10; a++){
            b = a + 1;
            ext[a][0] = ext[b][0];
            ext[a][1] = ext[b][1];
        }
        ext[10][0] = op;
        ext[10][1] = n;
    }
}

void sacar(){  
    float n;
    int a, b;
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

    if(tr < 10){
        ext[tr][0] = op;
        ext[tr][1] = n;
    }else{
        for(a = 0; a < 10; a++){
            b = a + 1;
            ext[a][0] = ext[b][0];
            ext[a][1] = ext[b][1];
        }
        ext[10][0] = op;
        ext[10][1] = n;
}

void consultarSaldo(){
    printf("Saldo atual: R$ %.2f \n", saldo);
}

void extrato(){
    int a;
    printf("Seu extrato referente as últimas 10 transações: ");
    for(a = 0; a < 10; a++){
        switch(ext[a][0]){
            case 1:
                printf("Depósito no valor de R$: %.2f \n", ext[a][1]);
                break;
            case 2:
                printf("Saque no valor de R$: %.2f \n", ext[a][1]);
                break;
            
    }
}
