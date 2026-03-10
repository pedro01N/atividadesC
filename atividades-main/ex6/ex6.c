#include <stdio.h>
#include <stdlib.h>

void calcularMedia() {
    float nota, soma = 0;
    int contador = 0;

    printf("Digite as notas (-1 para encerrar):\n");

    while (1) {
        scanf("%f", &nota);
        if (nota == -1) break;
        soma += nota;
        contador++;
    }

    if (contador > 0) {
        printf("Media: %.2f\n", soma / contador);
    } else {
        printf("Nenhuma nota vÃ¡lida foi digitada.\n");
    }
}

int main() {
    calcularMedia();
    return 0;
}

