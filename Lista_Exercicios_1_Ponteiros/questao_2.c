#include <stdio.h>

void encontrarMaiorMenor(int *array, int tamanho, int *maior, int *menor) {
    *maior = array[0];
    *menor = array[0];

    for (int i = 1; i < tamanho; i++) {
        if (*(array + i) > *maior)
            *maior = *(array + i);
        if (*(array + i) < *menor)
            *menor = *(array + i);
    }
}

int main() {
    int tamanho;

    printf("Quantos elementos o array terá? ");
    scanf("%d", &tamanho);

    int array[tamanho];
    for (int i = 0; i < tamanho; i++) {
        printf("Digite o elemento %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    int maior, menor;
    encontrarMaiorMenor(array, tamanho, &maior, &menor);

    printf("\nMaior elemento: %d\n", maior);
    printf("Menor elemento: %d\n", menor);

    return 0;
}
