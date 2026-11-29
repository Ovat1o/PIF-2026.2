#include <stdio.h>
#include <stdlib.h>

#define QTD 4

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario funcionarios[QTD];
    float soma = 0.0f, media;
    int i, maior = 0, abaixoDaMedia = 0;

    for (i = 0; i < QTD; i++) {
        printf("\nFuncionario %d\n", i + 1);

        printf("Nome: ");
        scanf(" %49[^\n]", funcionarios[i].nome);

        printf("Codigo: ");
        scanf("%d", &funcionarios[i].codigo);

        printf("Salario: R$ ");
        scanf("%f", &funcionarios[i].salario);

        soma += funcionarios[i].salario;

        if (funcionarios[i].salario > funcionarios[maior].salario) {
            maior = i;
        }
    }

    media = soma / QTD;

    printf("\nFuncionario com maior salario:\n");
    printf("%s (codigo %d) - R$ %.2f\n", funcionarios[maior].nome,
           funcionarios[maior].codigo, funcionarios[maior].salario);

    printf("\nMedia salarial: R$ %.2f\n", media);

    printf("\nSalarios abaixo da media, com reajuste de 10%%:\n");
    for (i = 0; i < QTD; i++) {
        if (funcionarios[i].salario < media) {
            printf("%s (codigo %d) - novo salario: R$ %.2f\n", funcionarios[i].nome,
                   funcionarios[i].codigo, funcionarios[i].salario * 1.10f);
            abaixoDaMedia++;
        }
    }

    if (abaixoDaMedia == 0) {
        printf("Nenhum funcionario esta abaixo da media.\n");
    }

    system("PAUSE");
    return 0;
}
