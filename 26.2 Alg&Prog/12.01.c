#include <stdio.h>
#include <string.h>


typedef struct Estoque{
    int u, pp, p, m, g, gg;
}estoque;


typedef struct Produto{
    int cod;
    char nome[50];
    float preco;
    estoque quantidades;
}produto;

void venda(produto *p);
void registra(produto *p, int tam);
void lista(produto *p);

int main(){
    produto loja[100];
    int op, registrados = 0, i;

    for(i = 0; i < 100; i++){
        loja[i].cod = -1;
    }

    do{
        printf("Digite 1 para registrar um novo produto. \nDigite 2 para realizar uma venda. \nDigite 3 para listar todos os produtos. \nDigite 0 para sair do programa.\n");
        scanf("%d", &op);

        if(op == 1){
            registra(loja, registrados);
            registrados++;
        }
        if(op == 2){
            venda(loja);
        }
        if(op == 3){
            lista(loja);
        }
    }while(op != 0);
    return 0;

}

void venda(produto *p){
    int n, i, t[3], q;
    printf("Codigo do produto: ");
    scanf("%d", &n);
    for(i = 0; i < 100; i++){
        if((p+i)->cod == n){
            printf("Digite o tamanho desejado e a quantidade desejada: ");
            scanf("%s %d", &t, &q);
            if(t == 'u'){
                if((p+i)->quantidades.u < q){
                    (p+i)->quantidades.u =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t == 'pp'){
                if((p+i)->quantidades.pp < q){
                    (p+i)->quantidades.pp =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t == 'p'){
                if((p+i)->quantidades.p < q){
                    (p+i)->quantidades.p =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t == 'm'){
                if((p+i)->quantidades.m < q){
                    (p+i)->quantidades.m =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t == 'g'){
                if((p+i)->quantidades.g < q){
                    (p+i)->quantidades.g =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t == 'gg'){
                if((p+i)->quantidades.gg < q){
                    (p+i)->quantidades.gg =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
        }
        return;
    }
    printf("Codigo não encontrado");
}

void registra(produto *p, int n){
    (p+n)->cod = n;
    printf("\nDigite o nome do produto: ");
    scanf("%s", (p+n)->nome);
    printf("\nDigite o preço do produto: ");
    scanf("%f", (p+n)->preco);
    printf("\nDigite as quantidades de cada tamanho, no formato U PP P M G GG respectivamente:");
    scanf("%d %d %d %d %d %d", (p+n)->quantidades.u, (p+n)->quantidades.pp,(p+n)->quantidades.p,(p+n)->quantidades.m,(p+n)->quantidades.g,(p+n)->quantidades.gg);
    printf("Poduto registrado! Codigo do produto: %d", (p+n)->cod);
}

void lista(produto *p){
    int i;
    for(i = 0; i < 100; i++){
        if((p+i)->cod != -1){
            printf("Produto %d:\n", i+1);
        }
    }
}
