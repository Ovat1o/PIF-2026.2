#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM 50

void trocar(char a[], char b[]);

int main() {
    char nome1[TAM], nome2[TAM], nome3[TAM];

    printf("Digite o primeiro nome: ");
    scanf(" %49[^\n]", nome1);

    printf("Digite o segundo nome: ");
    scanf(" %49[^\n]", nome2);

    printf("Digite o terceiro nome: ");
    scanf(" %49[^\n]", nome3);

    /* strcmp() diferencia maiusculas de minusculas: digite os nomes
       com o mesmo padrao (ex.: todos com inicial maiuscula). */
    if (strcmp(nome1, nome2) > 0) {
        trocar(nome1, nome2);
    }
    if (strcmp(nome1, nome3) > 0) {
        trocar(nome1, nome3);
    }
    if (strcmp(nome2, nome3) > 0) {
        trocar(nome2, nome3);
    }

    printf("\nNomes em ordem alfabetica:\n");
    puts(nome1);
    puts(nome2);
    puts(nome3);

    system("PAUSE");
    return 0;
}

void trocar(char a[], char b[]) {
    char aux[TAM];

    strcpy(aux, a);
    strcpy(a, b);
    strcpy(b, aux);
}
