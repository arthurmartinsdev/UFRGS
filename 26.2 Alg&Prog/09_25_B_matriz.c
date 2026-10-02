#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define MIN 0
#define MAX 255

int main(){
    int cinza[4][4], matriz[4][4][3], r, x, y, z, brilho, mBril = 0, mX, mY, xa, ya;
    float R = 0, G = 0, B = 0, mR, mG, mB, eCinza, eBrilho;

    srand(time(NULL));

    //gerar a matriz aleatoria
    printf("Imagem colorida (4x4): \n");
    for (x = 0; x < 4; x++){
        for(y = 0; y < 4; y++){
            for(z = 0; z < 3; z++){
                matriz[x][y][z] = MIN + (rand() % (MAX - MIN + 1));
            }
            brilho = 0;
            for(z = 0; z < 3; z++){
                brilho = brilho + matriz[x][y][z];
                
            }
            if(brilho > mBril){
                mBril = brilho;
                mX = x;
                mY = y;
            }
            eBrilho = brilho;
            eCinza = eBrilho / 3;
            for(xa = 0; xa < 4; xa++){
                for(ya = 0; ya < 4; ya++){
                    cinza[xa][ya] = eCinza;
                }
            }
            printf("(%d,%d,%d) ", matriz[x][y][0], matriz[x][y][1], matriz[x][y][2]);
        } 
        printf("\n");
    }


    // media dos canais
    for (z = 0; z < 3; z++){
        for(x = 0; x < 4; x++){
            for(y = 0; y < 3; y++){
                if (z == 0){
                    R = R + matriz[x][y][z];
                }else{
                    if (z == 1){
                        G = G + matriz[x][y][z];
                    }else{
                        B = B + matriz[x][y][z];
                    }
                }
            } 
        }
    }

    mR = R / 16;
    mG = G / 16;
    mB = B / 16;

    printf("\nMédia dos canais: \n");
    printf("R: %.2f \n", mR);
    printf("G: %.2f \n", mG);
    printf("B: %.2f \n", mB);

    //ṕixel mais brilhante
    printf("\nPixel mais brilante: posição (%d, %d), intensidade = %d \n", mX, mY, mBril);

    printf("\nmagem em escala de cinza: \n");
    for(x = 0; x < 4; x++){
        for(y = 0; y < 4; y++){
            printf("%d ", cinza[x][y]);
        }
        printf("\n");
    }

    return 0;
}