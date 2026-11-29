#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario inicio, fim;
    int total;

    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Digite o horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    if (inicio.hora < 0 || inicio.hora > 23 || inicio.minuto < 0 || inicio.minuto > 59 ||
        fim.hora < 0 || fim.hora > 23 || fim.minuto < 0 || fim.minuto > 59) {
        printf("Erro: horario invalido.\n");
    } else {
        total = duracao(inicio, fim);

        if (total < 0) {
            printf("Erro: o fim deve ser posterior ao inicio no mesmo dia.\n");
        } else {
            printf("Duracao: %d minutos\n", total);
            printf("Duracao: %dh%02dmin\n", total / 60, total % 60);
        }
    }

    system("PAUSE");
    return 0;
}

int duracao(Horario ini, Horario fim) {
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}
