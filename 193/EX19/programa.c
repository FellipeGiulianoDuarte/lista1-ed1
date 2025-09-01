#include <stdio.h>

int main() {
    int vetor1[10], vetor2[10], resultado[10];
    int i;

    // Lê o primeiro vetor
    printf("Digite os 10 números do primeiro vetor:\n");
    for (i = 0; i < 10; i++) {
        printf("Vetor 1 - Posição %d: ", i);
        scanf("%d", &vetor1[i]);
    }

    // Lê o segundo vetor
    printf("\nDigite os 10 números do segundo vetor:\n");
    for (i = 0; i < 10; i++) {
        printf("Vetor 2 - Posição %d: ", i);
        scanf("%d", &vetor2[i]);
    }

    // Multiplica os elementos de mesmo índice
    for (i = 0; i < 10; i++) {
        resultado[i] = vetor1[i] * vetor2[i];
    }

    // Mostra o vetor resultante
    printf("\nVetor resultante da multiplicação:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", resultado[i]);
    }
    printf("\n");

    return 0;
}
