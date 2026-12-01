#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrarLivro(Livro livros[], int *quantidade);
void listarLivros(Livro livros[], int quantidade);
void buscarLivro(Livro livros[], int quantidade);
void emprestarLivro(Livro livros[], int quantidade);
void devolverLivro(Livro livros[], int quantidade);
int encontrarPorTitulo(Livro livros[], int quantidade);
void imprimirLivro(Livro livro);
void limparEntrada(void);

int main() {
    Livro livros[MAX_LIVROS];
    int quantidade = 0, opcao, lidos;

    do {
        printf("\n=== Mini Biblioteca ===\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");

        lidos = scanf("%d", &opcao);
        if (lidos == EOF) {
            break;
        }
        if (lidos != 1) {
            limparEntrada();
            opcao = -1;
        }

        switch (opcao) {
            case 1:
                cadastrarLivro(livros, &quantidade);
                break;
            case 2:
                listarLivros(livros, quantidade);
                break;
            case 3:
                buscarLivro(livros, quantidade);
                break;
            case 4:
                emprestarLivro(livros, quantidade);
                break;
            case 5:
                devolverLivro(livros, quantidade);
                break;
            case 0:
                printf("Encerrando...\n");
                break;
            default:
                printf("Opcao invalida!\n");
                break;
        }
    } while (opcao != 0);

    system("PAUSE");
    return 0;
}

void cadastrarLivro(Livro livros[], int *quantidade) {
    Livro novo;

    if (*quantidade == MAX_LIVROS) {
        printf("Acervo cheio! Limite de %d livros.\n", MAX_LIVROS);
        return;
    }

    printf("Titulo: ");
    scanf(" %59[^\n]", novo.titulo);
    limparEntrada();

    printf("Autor: ");
    scanf(" %49[^\n]", novo.autor);
    limparEntrada();

    printf("Ano: ");
    if (scanf("%d", &novo.ano) != 1) {
        limparEntrada();
        printf("Ano invalido. Livro nao cadastrado.\n");
        return;
    }

    novo.disponivel = 1;
    livros[*quantidade] = novo;
    (*quantidade)++;

    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(Livro livros[], int quantidade) {
    int i;

    if (quantidade == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    for (i = 0; i < quantidade; i++) {
        imprimirLivro(livros[i]);
    }
}

void buscarLivro(Livro livros[], int quantidade) {
    int indice = encontrarPorTitulo(livros, quantidade);

    if (indice == -1) {
        printf("Livro nao encontrado.\n");
    } else {
        imprimirLivro(livros[indice]);
    }
}

void emprestarLivro(Livro livros[], int quantidade) {
    int indice = encontrarPorTitulo(livros, quantidade);

    if (indice == -1) {
        printf("Livro nao encontrado.\n");
    } else if (!livros[indice].disponivel) {
        printf("Esse livro ja esta emprestado.\n");
    } else {
        livros[indice].disponivel = 0;
        printf("Emprestimo realizado.\n");
    }
}

void devolverLivro(Livro livros[], int quantidade) {
    int indice = encontrarPorTitulo(livros, quantidade);

    if (indice == -1) {
        printf("Livro nao encontrado.\n");
    } else if (livros[indice].disponivel) {
        printf("Esse livro nao esta emprestado.\n");
    } else {
        livros[indice].disponivel = 1;
        printf("Devolucao realizada.\n");
    }
}

/* Pede um titulo e retorna a posicao do livro no vetor, ou -1 se nao existir */
int encontrarPorTitulo(Livro livros[], int quantidade) {
    char titulo[60];
    int i;

    printf("Digite o titulo: ");
    if (scanf(" %59[^\n]", titulo) != 1) {
        return -1;
    }
    limparEntrada();

    for (i = 0; i < quantidade; i++) {
        if (strcmp(livros[i].titulo, titulo) == 0) {
            return i;
        }
    }

    return -1;
}

void imprimirLivro(Livro livro) {
    printf("\nTitulo: %s\n", livro.titulo);
    printf("Autor: %s\n", livro.autor);
    printf("Ano: %d\n", livro.ano);
    printf("Situacao: %s\n", livro.disponivel ? "Disponivel" : "Emprestado");
}

/* Descarta o restante da linha digitada */
void limparEntrada(void) {
    int c;

    while ((c = getchar()) != '\n' && c != EOF);
}
