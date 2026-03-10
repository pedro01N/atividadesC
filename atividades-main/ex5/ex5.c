#include <stdio.h>
#include <stdlib.h>

void contarAte20() {
    int contador = 1;

    while (contador <= 20) {
        printf("%d\n", contador);
        contador++;
    }
}

int main() {
    contarAte20();
    return 0;
}
