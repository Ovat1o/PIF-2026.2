#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[200];
    int i, tamanho;
    int vogais = 0, consoantes = 0, espacos = 0;
    char letra;

    printf("Digite uma frase (sem acentos): ");
    /* gets() foi usada porque o enunciado pede. Ela nao limita o tamanho
       da leitura e foi removida no padrao C11; em programas reais, use fgets(). */
    gets(frase);

    tamanho = strlen(frase);

    for (i = 0; i < tamanho; i++) {
        letra = tolower((unsigned char)frase[i]);

        if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u') {
            vogais++;
        } else if (letra >= 'a' && letra <= 'z') {
            consoantes++;
        } else if (letra == ' ') {
            espacos++;
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    system("PAUSE");
    return 0;
}
