#include <stdio.h>

#define TAM 5

int main() {
    float matriz[TAM][TAM];
    int i, j;
    float soma_diagonal_secundaria = 0.0;

    // Preenche a matriz com números reais
    printf("Digite os elementos da matriz %dx%d de números reais:\n", TAM, TAM);
    for (i = 0; i < TAM; i++) {
        for (j = 0; j < TAM; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%f", &matriz[i][j]);
        }
    }

    // Soma os elementos da diagonal secundária
    // A diagonal secundária tem índices i e j tal que i + j = TAM - 1
    for (i = 0; i < TAM; i++) {
        soma_diagonal_secundaria += matriz[i][TAM - 1 - i];
    }

    // Mostra o resultado
    printf("\nA soma dos elementos da diagonal secundária é: %.2f\n", soma_diagonal_secundaria);

    return 0;
}
