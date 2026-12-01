# Relatorio aula gen ai
## pt1
ChatGPT, 01/12, versão gratuíta

## pt2
A primeira (sem muitas informações) apresentou uma resposta mais simples e didática, utilizando exemplos do cotidiano e de programação para facilitar a compreensão do conceito. Já a segunda (que foi especificada para estudantes de CIC) utiliza uma linguagem mais formal e técnica, aprofundando características e conceitos relacionados aos algoritmos, sendo mais adequada a o contexto acadêmico.

## pt3
prompt: crie um programa para calcular medias ponderadas
codigo: 
    
    #include <stdio.h>
    int main() {
    float nota1, nota2, nota3;
    float peso1, peso2, peso3;
    float media;

    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite o peso da primeira nota: ");
    scanf("%f", &peso1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite o peso da segunda nota: ");
    scanf("%f", &peso2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    printf("Digite o peso da terceira nota: ");
    scanf("%f", &peso3);

    media = (nota1 * peso1 + nota2 * peso2 + nota3 * peso3) /
            (peso1 + peso2 + peso3);

    printf("Media ponderada: %.2f\n", media);

    return 0;
}

ele criou um programa em C, porque normalmente é a linguagem que eu peço a ajuda pra ele, da media ponderada de 3 valores, mas eu não tinha especificado o numero de valores que eu queria por.
por ser um programa simples, nao teve muita margem pra erro

prompt: agora crie um html de um programa para calcular medias ponderadas, o numero de valores o ususario mesmo escolhe, faça uma interface bonita
### 1. 
A segunda resposta foi bem mais complexa
### 2. 
Sim, respeitou todos os comandos
### 3.
Consegui entender grande parte, mas não teria o conhecimento de corrigir um possivel erro
### 4.
Testando se o programa da certo

 chat: https://chatgpt.com/share/6b0ec1df-8028-83e8-b0ac-756b791914da
