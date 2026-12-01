#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main() {
    Aluno aluno;
    float media;

    printf("Nome: ");
    scanf(" %49[^\n]", aluno.nome);

    printf("Matricula: ");
    scanf("%d", &aluno.matricula);

    printf("Primeira nota: ");
    scanf("%f", &aluno.nota1);

    printf("Segunda nota: ");
    scanf("%f", &aluno.nota2);

    media = (aluno.nota1 + aluno.nota2) / 2.0f;

    printf("\nAluno: %s (matricula %d)\n", aluno.nome, aluno.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7.0f) {
        printf("Situacao: Aprovado\n");
    } else if (media >= 4.0f) {
        printf("Situacao: Final\n");
    } else {
        printf("Situacao: Reprovado\n");
    }

    system("PAUSE");
    return 0;
}
