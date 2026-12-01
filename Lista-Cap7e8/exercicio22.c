#include <stdio.h>
#include <stdlib.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Canto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    if (r1.sup_dir.x <= r1.inf_esq.x || r1.sup_dir.y <= r1.inf_esq.y) {
        printf("Retangulo invalido!\n");
    } else {
        printf("Ponto (x y): ");
        scanf("%f %f", &p.x, &p.y);

        printf("\nArea: %.2f\n", area(r1));
        printf("Perimetro: %.2f\n", perimetro(r1));

        if (contemPonto(r1, p)) {
            printf("O ponto esta dentro do retangulo (ou na borda).\n");
        } else {
            printf("O ponto esta fora do retangulo.\n");
        }

        /* Uma unica atribuicao copia todos os campos, inclusive os das structs internas */
        r2 = r1;

        printf("\nCopia (r2 = r1): (%.2f, %.2f) ate (%.2f, %.2f)\n",
               r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    }

    system("PAUSE");
    return 0;
}

float area(Retangulo r) {
    return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r) {
    return 2.0f * ((r.sup_dir.x - r.inf_esq.x) + (r.sup_dir.y - r.inf_esq.y));
}

int contemPonto(Retangulo r, Ponto p) {
    return p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
           p.y >= r.inf_esq.y && p.y <= r.sup_dir.y;
}
