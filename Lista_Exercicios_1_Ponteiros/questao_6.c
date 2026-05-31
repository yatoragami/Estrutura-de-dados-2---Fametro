#include <stdio.h>
#include <ctype.h>

int ehVogal(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void contarVogaisConsoantes(char *str, int *vogais, int *consoantes) {
    *vogais = 0;
    *consoantes = 0;

    while (*str != '\0') {
        if (isalpha(*str)) {
            if (ehVogal(*str))
                (*vogais)++;
            else
                (*consoantes)++;
        }
        str++;
    }
}

int main() {
    char str[200];

    printf("Digite uma string: ");
    fgets(str, sizeof(str), stdin);

    int vogais, consoantes;
    contarVogaisConsoantes(str, &vogais, &consoantes);

    printf("\nVogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);

    return 0;
}
