#include <stdio.h>
#include <stdlib.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main() {
    int numero, base, exp;

    printf("Digite um numero inteiro para somar os digitos: ");
    scanf("%d", &numero);

    printf("Soma dos digitos de %d: %d\n", numero, somaDigitos(numero));

    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente (inteiro nao negativo): ");
    scanf("%d", &exp);

    if (exp < 0) {
        printf("Erro: o expoente nao pode ser negativo.\n");
    } else {
        printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));
    }

    system("PAUSE");
    return 0;
}

int somaDigitos(int n) {
    if (n < 0) {
        return somaDigitos(-n);
    }
    if (n < 10) {
        return n;
    }
    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * potencia(base, exp - 1);
}
