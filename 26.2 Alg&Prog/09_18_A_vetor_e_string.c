#include <stdio.h>
int main(){

    int x, n = 0;
    char str[30], car1, car2;

    printf("Digite uma frase: ");
    fgets(str, 30, stdin);
    printf("Digite o primeiro caracter: ");
    scanf("%s", &car1);
    printf("Digite o segundo caracter: ");
    scanf("%s", &car2);

    for(x = 0; x < 30; x++){
        if(str[x] == car1){
            str[x] = car2;
            n++;
        }
    }

    printf("%s", str);
    printf("Numeros de carcteres modificados: %d  \n\n\n", n);

    return 0;
}
