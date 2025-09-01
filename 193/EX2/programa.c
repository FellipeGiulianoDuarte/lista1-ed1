#include <stdio.h>

int main() {
    int vetor[7];
    int i;

    // Preenche o vetor
    printf("Digite 7 números inteiros:\n");
    for (i = 0; i < 7; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    // Mostra os múltiplos de 2
    printf("\nNúmeros múltiplos de 2:\n");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 2 == 0) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");

    // Mostra os múltiplos de 3
    printf("\nNúmeros múltiplos de 3:\n");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 3 == 0) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");

    // Mostra os múltiplos de 2 e de 3
    printf("\nNúmeros múltiplos de 2 e de 3:\n");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 2 == 0 && vetor[i] % 3 == 0) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");

    return 0;
}
