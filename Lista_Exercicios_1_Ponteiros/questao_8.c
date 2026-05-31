#include <stdio.h>

void calcular(float a, float b, float *soma, float *subtracao, float *multiplicacao, float *divisao) {
    *soma          = a + b;
    *subtracao     = a - b;
    *multiplicacao = a * b;

    if (b != 0)
        *divisao = a / b;
    else
        *divisao = 0;
}

int main() {
    float a, b;

    printf("Digite o primeiro numero: ");
    scanf("%f", &a);
    printf("Digite o segundo numero: ");
    scanf("%f", &b);

    float soma, subtracao, multiplicacao, divisao;
    calcular(a, b, &soma, &subtracao, &multiplicacao, &divisao);

    printf("\nSoma:          %.2f\n", soma);
    printf("Subtracao:     %.2f\n", subtracao);
    printf("Multiplicacao: %.2f\n", multiplicacao);

    if (b != 0)
        printf("Divisao:       %.2f\n", divisao);
    else
        printf("Divisao:       indefinida (divisao por zero)\n");

    return 0;
}
