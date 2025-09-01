#include <stdio.h>

int main() {
    int numeros[10];
    int pares[10], impares[10];
    int i;
    int cont_pares = 0, cont_impares = 0;

    // Lê os dez números inteiros
    printf("Digite 10 números inteiros:\n");
    for (i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    // Separa os números em pares e ímpares
    for (i = 0; i < 10; i++) {
        if (numeros[i] % 2 == 0) {
            pares[cont_pares] = numeros[i];
            cont_pares++;
        } else {
            impares[cont_impares] = numeros[i];
            cont_impares++;
        }
    }

    // Mostra o vetor de números pares
    printf("\nVetor de números pares:\n");
    for (i = 0; i < cont_pares; i++) {
        printf("%d ", pares[i]);
    }
    if (cont_pares == 0) {
        printf("Nenhum número par foi digitado.");
    }
    printf("\n");

    // Mostra o vetor de números ímpares
    printf("\nVetor de números ímpares:\n");
    for (i = 0; i < cont_impares; i++) {
        printf("%d ", impares[i]);
    }
    if (cont_impares == 0) {
        printf("Nenhum número ímpar foi digitado.");
    }
    printf("\n");

    return 0;
}
