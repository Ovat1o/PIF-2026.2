#include <stdio.h>
#include <stdlib.h>

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

void imprimirNomeMes(int mes);

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int numero, m;

    printf("Digite o numero de um mes (1 a 12): ");
    scanf("%d", &numero);

    imprimirNomeMes(numero);
    printf("\n\nDias de cada mes:\n");

    for (m = Jan; m <= Dez; m++) {
        imprimirNomeMes(m);
        printf(": %d dias\n", dmes[m - 1]);
    }

    system("PAUSE");
    return 0;
}

void imprimirNomeMes(int mes) {
    switch (mes) {
        case Jan: printf("Janeiro"); break;
        case Fev: printf("Fevereiro"); break;
        case Mar: printf("Marco"); break;
        case Abr: printf("Abril"); break;
        case Mai: printf("Maio"); break;
        case Jun: printf("Junho"); break;
        case Jul: printf("Julho"); break;
        case Ago: printf("Agosto"); break;
        case Set: printf("Setembro"); break;
        case Out: printf("Outubro"); break;
        case Nov: printf("Novembro"); break;
        case Dez: printf("Dezembro"); break;
        default: printf("Mes invalido!"); break;
    }
}
