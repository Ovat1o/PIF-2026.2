#include <stdio.h>
#include <stdlib.h>

#define QTD 3

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro registros[QTD];
    int i, opcao;

    for (i = 0; i < QTD; i++) {
        printf("\nRegistro %d\n", i + 1);

        do {
            printf("Tipo (0 - Inteiro | 1 - Real | 2 - Caractere): ");
            if (scanf("%d", &opcao) != 1) {
                return 1;
            }
        } while (opcao < INTEIRO || opcao > CARACTERE);

        registros[i].tipo = (Tipo)opcao;

        printf("Valor: ");
        switch (registros[i].tipo) {
            case INTEIRO:
                scanf("%d", &registros[i].valor.i);
                break;
            case REAL:
                scanf("%f", &registros[i].valor.f);
                break;
            case CARACTERE:
                scanf(" %c", &registros[i].valor.c);
                break;
        }
    }

    printf("\n=== Registros ===\n");
    for (i = 0; i < QTD; i++) {
        switch (registros[i].tipo) {
            case INTEIRO:
                printf("Registro %d (inteiro): %d\n", i + 1, registros[i].valor.i);
                break;
            case REAL:
                printf("Registro %d (real): %.2f\n", i + 1, registros[i].valor.f);
                break;
            case CARACTERE:
                printf("Registro %d (caractere): %c\n", i + 1, registros[i].valor.c);
                break;
        }
    }

    /* Todos os campos de uma union compartilham a mesma area de memoria,
       por isso o tamanho dela precisa comportar apenas o maior campo (alem
       de um eventual preenchimento para alinhamento). Aqui os maiores sao
       int e float, que normalmente ocupam 4 bytes cada; o char ocupa 1.
       Assim, sizeof(Valor) costuma ser 4, e nao a soma 4 + 4 + 1. */
    printf("\nsizeof(Valor) = %d bytes\n", (int)sizeof(Valor));

    system("PAUSE");
    return 0;
}
