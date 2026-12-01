#include <stdio.h>
#include <stdlib.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char texto[100];
    int pos;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", texto);

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    /* Inverte novamente para voltar ao texto original */
    inverte(texto);

    printf("Digite a posicao do caractere a remover (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= meuStrlen(texto)) {
        printf("Posicao invalida!\n");
    } else {
        removeChar(texto, pos);
        printf("Apos a remocao: %s\n", texto);
    }

    system("PAUSE");
    return 0;
}

int meuStrlen(char s[]) {
    int tamanho = 0;

    while (s[tamanho] != '\0') {
        tamanho++;
    }

    return tamanho;
}

void inverte(char s[]) {
    int inicio = 0;
    int fim = meuStrlen(s) - 1;
    char aux;

    while (inicio < fim) {
        aux = s[inicio];
        s[inicio] = s[fim];
        s[fim] = aux;
        inicio++;
        fim--;
    }
}

void removeChar(char s[], int pos) {
    int i;
    int tamanho = meuStrlen(s);

    if (pos < 0 || pos >= tamanho) {
        return;
    }

    /* O laco vai ate o tamanho para copiar tambem o '\0' */
    for (i = pos; i < tamanho; i++) {
        s[i] = s[i + 1];
    }
}
