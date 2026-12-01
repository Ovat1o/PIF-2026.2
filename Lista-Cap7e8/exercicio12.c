#include <stdio.h>
#include <stdlib.h>

void imprimirTabuleiro(char tab[][3]);
char verificarResultado(char tab[][3]);

int main() {
    char tab[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };
    char jogador = 'X';
    char resultado = ' ';
    int linha, coluna, lidos, c;

    printf("=== Jogo da Velha ===\n");
    imprimirTabuleiro(tab);

    while (resultado == ' ') {
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
        lidos = scanf("%d %d", &linha, &coluna);

        if (lidos == EOF) {
            break;
        }

        if (lidos != 2) {
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Entrada invalida!\n");
        } else if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao fora do tabuleiro!\n");
        } else if (tab[linha][coluna] != ' ') {
            printf("Posicao ja ocupada!\n");
        } else {
            tab[linha][coluna] = jogador;
            imprimirTabuleiro(tab);
            resultado = verificarResultado(tab);
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    if (resultado == 'E') {
        printf("Empate!\n");
    } else if (resultado != ' ') {
        printf("O jogador %c venceu!\n", resultado);
    }

    system("PAUSE");
    return 0;
}

void imprimirTabuleiro(char tab[][3]) {
    int i;

    printf("\n    0   1   2\n");
    for (i = 0; i < 3; i++) {
        printf("%d   %c | %c | %c\n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("   ---+---+---\n");
        }
    }
    printf("\n");
}

/* Retorna 'X' ou 'O' se houver vencedor, 'E' se houver empate
   ou ' ' se o jogo ainda nao terminou. */
char verificarResultado(char tab[][3]) {
    int i, j;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return tab[i][0];
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return tab[0][i];
        }
    }

    if (tab[1][1] != ' ') {
        if (tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
            return tab[1][1];
        }
        if (tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
            return tab[1][1];
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (tab[i][j] == ' ') {
                return ' ';
            }
        }
    }

    return 'E';
}
