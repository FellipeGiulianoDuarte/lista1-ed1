#include <stdio.h>

int main() {
    int vetor[15];
    int i;
    int encontrou = 0; // Flag para verificar se o número 30 foi encontrado

    // Preenche o vetor
    printf("Digite 15 números inteiros:\n");
    for (i = 0; i < 15; i++) {
        printf("Posição %d: ", i);
        scanf("%d", &vetor[i]);
    }

    // Verifica a existência de elementos iguais a 30
    printf("\nO número 30 foi encontrado nas seguintes posições:\n");
    for (i = 0; i < 15; i++) {
        if (vetor[i] == 30) {
            printf("%d ", i);
            encontrou = 1; // Marca que encontrou o número
        }
    }

    // Se não encontrou, informa o usuário
    if (!encontrou) {
        printf("O número 30 não foi encontrado no vetor.\n");
    } else {
        printf("\n");
    }

    return 0;
}
