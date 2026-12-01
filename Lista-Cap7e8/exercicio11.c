#include <stdio.h>
#include <stdlib.h>

#define BLOCOS 3
#define ANDARES 2
#define APTOS 4

int main() {
    int ocup[BLOCOS][ANDARES][APTOS];
    int i, j, k, totalBloco, totalGeral = 0;

    for (i = 0; i < BLOCOS; i++) {
        for (j = 0; j < ANDARES; j++) {
            for (k = 0; k < APTOS; k++) {
                printf("Moradores - Bloco %d, Andar %d, Apto %d: ", i + 1, j + 1, k + 1);
                scanf("%d", &ocup[i][j][k]);
            }
        }
    }

    printf("\n");
    for (i = 0; i < BLOCOS; i++) {
        totalBloco = 0;
        for (j = 0; j < ANDARES; j++) {
            for (k = 0; k < APTOS; k++) {
                totalBloco += ocup[i][j][k];
            }
        }
        printf("Total do bloco %d: %d moradores\n", i + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("Total geral do condominio: %d moradores\n", totalGeral);

    system("PAUSE");
    return 0;
}
