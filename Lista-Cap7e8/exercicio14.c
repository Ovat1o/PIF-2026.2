#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int ehPalindromo(char s[]);

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("\"%s\" eh um palindromo.\n", palavra);
    } else {
        printf("\"%s\" nao eh um palindromo.\n", palavra);
    }

    system("PAUSE");
    return 0;
}

int ehPalindromo(char s[]) {
    int inicio = 0;
    int fim = strlen(s) - 1;

    while (inicio < fim) {
        if (tolower((unsigned char)s[inicio]) != tolower((unsigned char)s[fim])) {
            return 0;
        }
        inicio++;
        fim--;
    }

    return 1;
}
