#include <stdio.h>
#include <stdlib.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario usuario;
    int opcao;

    printf("Digite o nome do usuario: ");
    scanf(" %49[^\n]", usuario.nome);

    printf("Digite o nivel (1 = Visitante, 2 = Usuario, 3 = Administrador): ");
    scanf("%d", &opcao);

    // Le em um int e depois converte para o tipo enumerado
    usuario.nivel = (Nivel) opcao;

    printf("\nPermissoes de %s: ", usuario.nome);

    switch (usuario.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("nivel invalido\n");
            break;
    }

    system("PAUSE");
    return 0;
}
