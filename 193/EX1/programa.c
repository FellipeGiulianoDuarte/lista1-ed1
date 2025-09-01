#include <stdio.h>

int main() {
    int vetor[6];
    int i;
    int cont_pares = 0;
    int cont_impares = 0;

    // Preenche o vetor
    printf("Digite 6 números inteiros:\n");
    for (i = 0; i < 6; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    // Mostra os números pares e conta a quantidade
    printf("\nTodos os números pares:\n");
    for (i = 0; i < 6; i++) {
        if (vetor[i] % 2 == 0) {
            printf("%d ", vetor[i]);
            cont_pares++;
        }
    }
    printf("\nQuantidade de números pares: %d\n", cont_pares);

    // Mostra os números ímpares e conta a quantidade
    printf("\nTodos os números ímpares:\n");
    for (i = 0; i < 6; i++) {
        if (vetor[i] % 2 != 0) {
            printf("%d ", vetor[i]);
            cont_impares++;
        }
    }
    printf("\nQuantidade de números ímpares: %d\n", cont_impares);

    return 0;
}
