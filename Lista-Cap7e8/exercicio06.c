#include <stdio.h>
#include <stdlib.h>

#define N 3

void lerMatriz(int m[][N]);
void imprimirMatriz(int m[][N]);

int main() {
    int a[N][N], b[N][N], soma[N][N];
    int i, j;

    printf("Matriz A:\n");
    lerMatriz(a);

    printf("\nMatriz B:\n");
    lerMatriz(b);

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            soma[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nMatriz A:\n");
    imprimirMatriz(a);

    printf("\nMatriz B:\n");
    imprimirMatriz(b);

    printf("\nSoma (A + B):\n");
    imprimirMatriz(soma);

    system("PAUSE");
    return 0;
}

void lerMatriz(int m[][N]) {
    int i, j;

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }
    }
}

void imprimirMatriz(int m[][N]) {
    int i, j;

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%6d", m[i][j]);
        }
        printf("\n");
    }
}
