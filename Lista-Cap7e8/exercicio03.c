#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LANCAMENTOS 30
#define FACES 6

int main() {
    int lancamentos[LANCAMENTOS];
    int frequencia[FACES] = {0};
    int i;

    srand(time(NULL));

    printf("Lancamentos:\n");
    for (i = 0; i < LANCAMENTOS; i++) {
        lancamentos[i] = rand() % 6 + 1;
        printf("%d ", lancamentos[i]);
        frequencia[lancamentos[i] - 1]++;
    }

    printf("\n\n");
    for (i = 0; i < FACES; i++) {
        printf("Face %d: %d vezes\n", i + 1, frequencia[i]);
    }

    system("PAUSE");
    return 0;
}
