#include <stdio.h>
#include <stdlib.h>

#define TARIFA 5.0f

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Veiculo v);

int main() {
    Veiculo v;
    int minutos, horasCobradas;

    printf("Placa: ");
    scanf("%9s", v.placa);

    printf("Horario de entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Horario de saida (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    if (v.entrada.hora < 0 || v.entrada.hora > 23 || v.entrada.minuto < 0 || v.entrada.minuto > 59 ||
        v.saida.hora < 0 || v.saida.hora > 23 || v.saida.minuto < 0 || v.saida.minuto > 59) {
        printf("Erro: horario invalido.\n");
    } else {
        minutos = tempoPermanencia(v);

        if (minutos < 0) {
            printf("Erro: a saida deve ser posterior a entrada no mesmo dia.\n");
        } else {
            /* Somar 59 antes de dividir arredonda qualquer fracao para cima */
            horasCobradas = (minutos + 59) / 60;

            printf("\nVeiculo: %s\n", v.placa);
            printf("Permanencia: %dh%02dmin\n", minutos / 60, minutos % 60);
            printf("Horas cobradas: %d\n", horasCobradas);
            printf("Valor a pagar: R$ %.2f\n", horasCobradas * TARIFA);
        }
    }

    system("PAUSE");
    return 0;
}

int tempoPermanencia(Veiculo v) {
    return (v.saida.hora * 60 + v.saida.minuto) -
           (v.entrada.hora * 60 + v.entrada.minuto);
}
