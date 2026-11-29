#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define QTD 5
#define TAM_NOME 30

int main() {
    char convidados[QTD][TAM_NOME];
    char busca[TAM_NOME];
    int i, posicao = 0;

    for (i = 0; i < QTD; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }

    printf("\nDigite o nome a ser procurado: ");
    scanf(" %29[^\n]", busca);

    for (i = 0; i < QTD && posicao == 0; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            posicao = i + 1;
        }
    }

    if (posicao > 0) {
        printf("%s esta na lista, na posicao %d.\n", busca, posicao);
    } else {
        printf("%s nao esta na lista.\n", busca);
    }

    system("PAUSE");
    return 0;
}
