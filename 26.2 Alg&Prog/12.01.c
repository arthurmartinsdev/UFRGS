#include <stdio.h>
#include <string.h>
#define TAM 100


typedef struct Estoque{
    int u, pp, p, m, g, gg;
}estoque;


typedef struct Produto{
    int cod;
    char nome[50];
    float preco;
    estoque quantidades;
    char categoria[30];
}produto;

void venda(produto *p);
void registra(produto *p, int tam);
void lista(produto *p);

int main(){
    produto loja[TAM];
    int op, registrados = 0, i;

    for(i = 0; i < TAM; i++){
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
    int n, i, q;
    char t[3];
    printf("Codigo do produto: ");
    scanf("%d", &n);
    for(i = 0; i < TAM; i++){
        if((p+i)->cod == n){
            t[0] = 'a';
            t[1] = 'a';
            t[2] = 'a';
            printf("Digite o tamanho desejado: (u / p / pp / m / g / gg)");
            fgets(t, 3, stdin);
            printf("Digite a quantidade desejada: ");
            scanf("%d", &q);
            if(t[0] == 'u'){
                if((p+i)->quantidades.u < q){
                    (p+i)->quantidades.u =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t[0] == 'p' && t[1] != 'p'){
                if((p+i)->quantidades.pp < q){
                    (p+i)->quantidades.pp =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t[0] == 'p' && t[1] == 'p'){
                if((p+i)->quantidades.p < q){
                    (p+i)->quantidades.p =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t[0] == 'm'){
                if((p+i)->quantidades.m < q){
                    (p+i)->quantidades.m =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t[0] == 'g' && t[1] != 'g'){
                if((p+i)->quantidades.g < q){
                    (p+i)->quantidades.g =- q;
                }else{
                    printf("Quantidade não disponivel no estoque");
                }
            }
            if(t[0] == 'g' && t[1] == 'g'){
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
    printf("\nDigite a categoria do produto: ");
    fgets((p+n)->categoria, 30, stdin);
    printf("\nDigite o nome do produto: ");
    fgets((p+n)->nome, 50, stdin);
    printf("\nDigite o preço do produto: R$");
    scanf("%f", (p+n)->preco);
    printf("\nDigite as quantidades de cada tamanho, no formato U PP P M G GG respectivamente:");
    scanf("%d %d %d %d %d %d", (p+n)->quantidades.u, (p+n)->quantidades.pp,(p+n)->quantidades.p,(p+n)->quantidades.m,(p+n)->quantidades.g,(p+n)->quantidades.gg);
    printf("Poduto registrado! Codigo do produto: %d", (p+n)->cod);
}

void lista(produto *p){
    int i;
    for(i = 0; i < TAM; i++){
        if((p+i)->cod != -1){
            printf("Codigo: %d\n", i+1);
            printf("Categoria: %s\n", (p+i)->categoria);
            printf("Nome: %s\n", (p+i)->nome);
            printf("Preço: %s\n", (p+i)->preco);
            printf("Estoque:\n");
            if((p+i)->quantidades.u > 0){
                printf("U:\n", (p+i)->quantidades.u);
            }else{
                printf("PP:\n", (p+i)->quantidades.pp);
                printf("P:\n", (p+i)->quantidades.p);
                printf("M:\n", (p+i)->quantidades.m);
                printf("G:\n", (p+i)->quantidades.g);
                printf("GG:\n", (p+i)->quantidades.gg);
            }
        }
        printf("\n\n");
    }
}
