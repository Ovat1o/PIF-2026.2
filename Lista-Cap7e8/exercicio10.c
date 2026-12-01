#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5
#define DEZENAS 6

int jaExiste(int jogo[], int quantidade, int numero);

int main() {
    int jogos[JOGOS][DEZENAS];
    int i, j, numero;

    srand(time(NULL));

    for (i = 0; i < JOGOS; i++) {
        for (j = 0; j < DEZENAS; j++) {
            do {
                numero = rand() % 60 + 1;
            } while (jaExiste(jogos[i], j, numero));

            jogos[i][j] = numero;
        }
    }

    for (i = 0; i < JOGOS; i++) {
        printf("Jogo %d:", i + 1);
        for (j = 0; j < DEZENAS; j++) {
            printf(" %02d", jogos[i][j]);
        }
        printf("\n");
    }

    system("PAUSE");
    return 0;
}

int jaExiste(int jogo[], int quantidade, int numero) {
    int i;

    for (i = 0; i < quantidade; i++) {
        if (jogo[i] == numero) {
            return 1;
        }
    }

    return 0;
}
