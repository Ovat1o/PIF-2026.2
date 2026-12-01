#include <stdio.h>
#include <stdlib.h>

#define QTD 6
#define QTD_STATUS 3

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[QTD];
    const char *nomes[QTD_STATUS] = {"PENDENTE", "PAGO", "ENTREGUE"};
    int quantidade[QTD_STATUS] = {0};
    float total[QTD_STATUS] = {0.0f};
    int i, codigo, novoStatus, opcao, indice = -1;

    for (i = 0; i < QTD; i++) {
        printf("\nPedido %d\n", i + 1);

        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);

        printf("Valor: R$ ");
        scanf("%f", &pedidos[i].valor);

        do {
            printf("Status (0 - Pendente | 1 - Pago | 2 - Entregue): ");
            if (scanf("%d", &opcao) != 1) {
                return 1;
            }
        } while (opcao < PENDENTE || opcao > ENTREGUE);

        pedidos[i].status = (Status)opcao;
    }

    printf("\nDigite o codigo do pedido que deseja alterar: ");
    scanf("%d", &codigo);

    for (i = 0; i < QTD; i++) {
        if (pedidos[i].codigo == codigo) {
            indice = i;
            break;
        }
    }

    if (indice == -1) {
        printf("Pedido nao encontrado.\n");
    } else {
        printf("Novo status (0 - Pendente | 1 - Pago | 2 - Entregue): ");
        scanf("%d", &novoStatus);

        if (novoStatus < PENDENTE || novoStatus > ENTREGUE) {
            printf("Status invalido. Pedido nao alterado.\n");
        } else {
            pedidos[indice].status = (Status)novoStatus;
            printf("Status atualizado.\n");
        }
    }

    for (i = 0; i < QTD; i++) {
        quantidade[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n=== Resumo por status ===\n");
    for (i = PENDENTE; i <= ENTREGUE; i++) {
        printf("%s: %d pedido(s) - R$ %.2f\n", nomes[i], quantidade[i], total[i]);
    }

    system("PAUSE");
    return 0;
}
