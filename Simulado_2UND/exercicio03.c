#include <stdio.h>
#include <stdlib.h>

#define PRECO_INGRESSO 40.0f

int main() {
    int idade, dia;
    float valor = PRECO_INGRESSO;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite o dia da semana (1 = Domingo, ..., 7 = Sabado): ");
    scanf("%d", &dia);

    if (idade < 0 || dia < 1 || dia > 7) {
        printf("Erro: idade ou dia da semana invalido.\n");
    } else {
        // O uso do || garante que o desconto seja aplicado uma unica vez
        if (idade < 12 || idade > 60 || dia == 4) {
            valor = PRECO_INGRESSO / 2.0f;
        }

        printf("Valor do ingresso: R$ %.2f\n", valor);
    }

    system("PAUSE");
    return 0;
}
