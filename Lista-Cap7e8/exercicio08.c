#include <stdio.h>
#include <stdlib.h>

#define LIN 3
#define COL 4

int main() {
    int original[LIN][COL];
    int transposta[COL][LIN];
    int i, j;

    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &original[i][j]);
            transposta[j][i] = original[i][j];
        }
    }

    printf("\nMatriz original (3x4):\n");
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("%6d", original[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz transposta (4x3):\n");
    for (i = 0; i < COL; i++) {
        for (j = 0; j < LIN; j++) {
            printf("%6d", transposta[i][j]);
        }
        printf("\n");
    }

    system("PAUSE");
    return 0;
}
