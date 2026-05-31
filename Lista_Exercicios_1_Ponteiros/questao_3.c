#include <stdio.h>

int main() {
    int variavel = 42;
    int *ponteiro;

    ponteiro = &variavel;

    printf("Valor da variavel: %d\n", variavel);
    printf("Endereco da variavel: %p\n", (void *)&variavel);
    printf("Valor do ponteiro: %p\n", (void *)ponteiro);
    printf("Valor apontado pelo ponteiro: %d\n", *ponteiro);

    return 0;
}
