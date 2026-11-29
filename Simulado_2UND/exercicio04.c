#include <stdio.h>
#include <stdlib.h>

int main() {
    int idade;
    float renda, valorSolicitado;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal: R$ ");
    scanf("%f", &renda);

    printf("Digite o valor solicitado: R$ ");
    scanf("%f", &valorSolicitado);

    if (idade >= 18 && idade <= 70 && renda >= 2000.0f) {
        if (valorSolicitado <= 10.0f * renda) {
            printf("Empréstimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    system("PAUSE");
    return 0;
}
