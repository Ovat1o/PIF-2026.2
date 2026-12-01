#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define QTD 5

int main() {
    char nomes[QTD][30];
    int i, longo = 0, curto = 0, mesmaLetra = 0;
    int primeiraLetra;

    for (i = 0; i < QTD; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    primeiraLetra = toupper((unsigned char)nomes[0][0]);

    for (i = 0; i < QTD; i++) {
        if (strlen(nomes[i]) > strlen(nomes[longo])) {
            longo = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[curto])) {
            curto = i;
        }
        if (toupper((unsigned char)nomes[i][0]) == primeiraLetra) {
            mesmaLetra++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[longo]);
    printf("Nome mais curto: %s\n", nomes[curto]);
    printf("Nomes que comecam com '%c' (incluindo o primeiro): %d\n",
           primeiraLetra, mesmaLetra);

    system("PAUSE");
    return 0;
}
