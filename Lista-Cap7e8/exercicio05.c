#include <stdio.h>
#include <stdlib.h>

#define TAM 8

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    int vet[TAM];
    int i, x, posicao;

    for (i = 0; i < TAM; i++) {
        printf("Digite o valor da posicao %d: ", i);
        scanf("%d", &vet[i]);
    }

    printf("Digite o valor que deseja buscar: ");
    scanf("%d", &x);

    printf("\nSoma: %d\n", somaVetor(vet, TAM));
    printf("Maior valor: %d\n", maiorValor(vet, TAM));

    posicao = buscaValor(vet, TAM, x);
    if (posicao == -1) {
        printf("Busca: %d nao existe no vetor (retorno -1).\n", x);
    } else {
        printf("Busca: %d encontrado na posicao %d.\n", x, posicao);
    }

    system("PAUSE");
    return 0;
}

int somaVetor(int v[], int n) {
    int i, soma = 0;

    for (i = 0; i < n; i++) {
        soma += v[i];
    }

    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];

    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }

    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;

    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }

    return -1;
}
