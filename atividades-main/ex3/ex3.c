#include <stdio.h>
#include <stdlib.h>

int verificarAcesso(int login, int senha) {
    if (login == 1234 && senha == 9999) {
        return 1; // acesso permitido
    }
    return 0; // negado
}

int main() {
    int login, senha;

    printf("Digite o login: ");
    scanf("%d", &login);

    printf("Digite a senha: ");
    scanf("%d", &senha);

    if (verificarAcesso(login, senha)) {
        printf("Acesso permitido.\n");
    } else {
        printf("Acesso negado.\n");
    }

    return 0;
} 
