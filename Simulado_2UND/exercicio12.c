#include <stdio.h>
#include <stdlib.h>

#define TAM 10

int main() {
    float temperaturas[TAM];
    float soma = 0.0f, media, maior;
    int i, posicaoMaior = 0, acimaDaMedia = 0;

    for (i = 0; i < TAM; i++) {
        printf("Digite a temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
    }

    media = soma / TAM;
    maior = temperaturas[0];

    for (i = 0; i < TAM; i++) {
        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
            posicaoMaior = i;
        }

        if (temperaturas[i] > media) {
            acimaDaMedia++;
        }
    }

    printf("\nTemperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f (posicao %d)\n", maior, posicaoMaior + 1);
    printf("Dias acima da media: %d\n", acimaDaMedia);

    system("PAUSE");
    return 0;
}
