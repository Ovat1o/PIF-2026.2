#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char nome[50], sobrenome[50];
    char completo[103];

    printf("Digite o primeiro nome: ");
    scanf(" %49[^\n]", nome);

    printf("Digite o sobrenome: ");
    scanf(" %49[^\n]", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int)strlen(completo));

    system("PAUSE");
    return 0;
}
