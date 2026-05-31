#include <stdio.h>

void dobrar(int *numero) {
    *numero = *numero * 2;
}

int main() {
    int num;

    printf("Digite um numero inteiro: ");
    scanf("%d", &num);

    printf("\nValor original: %d\n", num);
    dobrar(&num);
    printf("Valor apos dobrar: %d\n", num);

    return 0;
}
