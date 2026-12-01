#include <stdio.h>
#include <stdlib.h>

#define QTD 5

typedef struct {
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta refeicao[QTD];
    int i, totalCalorias = 0, maisCalorico = 0;

    for (i = 0; i < QTD; i++) {
        printf("\nAlimento %d\n", i + 1);

        printf("Nome: ");
        scanf(" %49[^\n]", refeicao[i].nome);

        printf("Peso da porcao (g): ");
        scanf("%f", &refeicao[i].peso);

        printf("Calorias: ");
        scanf("%d", &refeicao[i].calorias);

        totalCalorias += refeicao[i].calorias;

        if (refeicao[i].calorias > refeicao[maisCalorico].calorias) {
            maisCalorico = i;
        }
    }

    printf("\n=== Lista de alimentos ===\n");
    for (i = 0; i < QTD; i++) {
        printf("%s - %.1f g - %d kcal\n", refeicao[i].nome,
               refeicao[i].peso, refeicao[i].calorias);
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", totalCalorias);
    printf("Alimento mais calorico: %s (%d kcal)\n",
           refeicao[maisCalorico].nome, refeicao[maisCalorico].calorias);

    system("PAUSE");
    return 0;
}
