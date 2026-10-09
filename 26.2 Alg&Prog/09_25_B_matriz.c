#include <stdio.h>

void exibirMenu();
void depositar();
void sacar();
void consultarSaldo();
void extrato();
void exibirExtrato();

float saldo = 0, ext[10][2];
int op, tr = 0;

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
    }while(op != 0);

    return 0;
}

void exibirMenu(){
    printf("\n1-Depositar \n2-Sacar \n3-Saldo \n4-Extrato \n0-Sair \nopção: ");
    scanf("%d", &op);
}

void depositar(){
    float n;    
    int a, b, c;
    printf("Valor do depósito: R$");
    scanf("%f", &n);
    if(n <= 0){
        printf("valor invalido \n");
        return;
    }
    saldo = saldo + n;
    printf("Deposito realizado! \n");
    if(tr < 11){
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
    tr++;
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
    tr++;
}

void consultarSaldo(){
    printf("Saldo atual: R$ %.2f \n", saldo);
}

void extrato(){
    int a;
    printf("\nNumero de transições: %d \n", tr);
    if(tr == 1){
        printf("Seu extrato referente a ultima transição: \n");
        a = 0;
        exibirExtrato(a);
    }else{
        if(tr < 10){
            printf("Seu extrato referente as últimas %d transações: \n", tr);
            for(a = 0; a < tr; a++){
                exibirExtrato(a);
            }
        }else{
            if(tr == 0){
                printf("Não houve transações.");
                return;
            }else{
                printf("Seu extrato referente as últimas 10 transações: \n");
                for(a = 0; a < 10; a++){
                    exibirExtrato(a);
                }
            }
        }
    }
}

void exibirExtrato(int a){
    if(ext[a][0] == 1){
        printf("Depósito no valor de R$: %.2f \n", ext[a][1]);
    }else{
        printf("Saque no valor de R$: %.2f \n", ext[a][1]);
    }
    
}
