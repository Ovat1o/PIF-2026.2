#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

int main() {
    int m[N][N];
    int i, j;
    int principal = 0, secundaria = 0, acima = 0;

    srand(time(NULL));

    printf("Matriz:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);

            if (i == j) {
                principal += m[i][j];
            }
            if (i + j == N - 1) {
                secundaria += m[i][j];
            }
            if (j > i) {
                acima += m[i][j];
            }
        }
        printf("\n");
    }

    printf("\nSoma da diagonal principal: %d\n", principal);
    printf("Soma da diagonal secundaria: %d\n", secundaria);
    printf("Soma acima da diagonal principal: %d\n", acima);

    system("PAUSE");
    return 0;
}
