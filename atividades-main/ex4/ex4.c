#include <stdio.h>
#include <stdlib.h>

int formaTriangulo(int a, int b, int c) {
    return (a < b + c &&
            b < a + c &&
            c < a + b);
}

int main() {
    int lado1, lado2, lado3;

    printf("Digite tres lados:");
    scanf("%d", &lado1);
    scanf("%d", &lado2);
    scanf("%d", &lado3);

    if (formaTriangulo(lado1, lado2, lado3)) {
        printf("Os valores podem formar um triangulo");
    } else {
        printf("Os valores nao podem formar um triangulo");
    }

    return 0;
}

