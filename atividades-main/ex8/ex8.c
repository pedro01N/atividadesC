#include <stdio.h>
#include <stdlib.h>

void sistemaDeSaque() {
    float saldo = 1000;
    float saque;

    while (saldo > 0) {
        printf("Seu saldo: R$: %.2f\n", saldo);
        printf("Digite o valor do saque desejado:\n");
        scanf("%f", &saque);

        if (saque <= saldo) {
            saldo -= saque;
            printf("Saque realizado! Saldo atual: R$: %.2f\n", saldo);
        } else {
            printf("Saldo insuficiente.\n");
        }
    }

    printf("Operação encerrada, saldo: R$: %.2f\n", saldo);
}

int main() {
    sistemaDeSaque();
    return 0;
}

