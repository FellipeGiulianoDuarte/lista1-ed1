#include <stdio.h>

int main() {
    int vetor[10];
    int i;

    // Lê os números para o vetor
    printf("Digite 10 números inteiros:\n");
    for (i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    // Mostra somente os números positivos
    printf("\nNúmeros positivos digitados:\n");
    for (i = 0; i < 10; i++) {
        if (vetor[i] > 0) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");

    return 0;
}
