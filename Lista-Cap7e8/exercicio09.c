#include <stdio.h>
#include <stdlib.h>

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main() {
    float notas[ALUNOS][PROVAS];
    int i, j;

    lerNotas(notas, ALUNOS);

    printf("\nMedia de cada aluno:\n");
    for (i = 0; i < ALUNOS; i++) {
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    printf("\nMedia de cada prova:\n");
    for (j = 0; j < PROVAS; j++) {
        printf("Prova %d: %.2f\n", j + 1, mediaProva(notas, ALUNOS, j));
    }

    system("PAUSE");
    return 0;
}

void lerNotas(float m[][4], int alunos) {
    int i, j;

    for (i = 0; i < alunos; i++) {
        printf("\nAluno %d\n", i + 1);
        for (j = 0; j < PROVAS; j++) {
            printf("Nota da prova %d: ", j + 1);
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][4], int aluno) {
    float soma = 0.0f;
    int j;

    for (j = 0; j < PROVAS; j++) {
        soma += m[aluno][j];
    }

    return soma / PROVAS;
}

float mediaProva(float m[][4], int alunos, int prova) {
    float soma = 0.0f;
    int i;

    for (i = 0; i < alunos; i++) {
        soma += m[i][prova];
    }

    return soma / alunos;
}
