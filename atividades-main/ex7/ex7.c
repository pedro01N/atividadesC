#include <stdio.h>
#include <stdlib.h>

void pedirSenha() {
    int senha = 0;

    printf("Digite a senha:");
    scanf("%d", &senha);

    while (senha != 12345) {
        printf("Senha incorreta, tente novamente.\n");
        printf("Digite a senha:");
        scanf("%d", &senha);
    }

    printf("Senha correta.\n");
}

int main() {
    pedirSenha();
    return 0;
}

