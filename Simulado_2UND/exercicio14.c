#include <stdio.h>
#include <stdlib.h>

#define TAM 100

int main() {
    char mensagem[TAM];
    int i, k, deslocamento;

    // gets() foi pedido no enunciado, mas nao verifica o tamanho do vetor
    // e foi removido do padrao C11. Em programas reais, use fgets().
    printf("Digite uma mensagem em letras maiusculas: ");
    gets(mensagem);

    printf("Digite o valor do deslocamento k: ");
    scanf("%d", &k);

    // Mantem o deslocamento entre 0 e 25, inclusive para k negativo
    deslocamento = (k % 26 + 26) % 26;

    for (i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = (mensagem[i] - 'A' + deslocamento) % 26 + 'A';
        }
    }

    printf("Mensagem criptografada: ");
    puts(mensagem);

    system("PAUSE");
    return 0;
}
