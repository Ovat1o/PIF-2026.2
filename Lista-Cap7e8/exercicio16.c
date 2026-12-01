#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TENTATIVAS 3
#define MIN_CARACTERES 6

int main() {
    const char senhaCorreta[] = "c@esar2026";
    char senha[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < MAX_TENTATIVAS && !liberado) {
        printf("Digite a senha: ");
        if (scanf(" %49[^\n]", senha) != 1) {
            break;
        }

        if (strlen(senha) < MIN_CARACTERES) {
            printf("A senha deve ter pelo menos %d caracteres.\n", MIN_CARACTERES);
            continue;
        }

        tentativas++;

        if (strcmp(senha, senhaCorreta) == 0) {
            liberado = 1;
        } else {
            printf("Senha incorreta. Tentativas restantes: %d\n", MAX_TENTATIVAS - tentativas);
        }
    }

    if (liberado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    system("PAUSE");
    return 0;
}
