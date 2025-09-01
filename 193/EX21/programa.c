#include <stdio.h>

int main() {
    int vetor_original[10], vetor_modificado[10];
    int i;

    // Lê o vetor original
    printf("Digite 10 números inteiros (use 0 para valores nulos):\n");
    for (i = 0; i < 10; i++) {
        printf("Posição %d: ", i);
        scanf("%d", &vetor_original[i]);
    }

    // Cria o segundo vetor substituindo os nulos
    for (i = 0; i < 10; i++) {
        if (vetor_original[i] == 0) {
            vetor_modificado[i] = 1;
        } else {
            vetor_modificado[i] = vetor_original[i];
        }
    }

    // Mostra o vetor original
    printf("\nVetor Original:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", vetor_original[i]);
    }
    printf("\n");

    // Mostra o vetor modificado
    printf("\nVetor Modificado (nulos substituídos por 1):\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", vetor_modificado[i]);
    }
    printf("\n");

    return 0;
}
