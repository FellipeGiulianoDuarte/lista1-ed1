#include <stdio.h>

#define TAM 10

int main() {
    int matriz[TAM][TAM];
    int i, j;
    double soma_diagonal = 0.0;
    double media_diagonal;

    // Preenche a matriz
    printf("Digite os elementos da matriz %dx%d:\n", TAM, TAM);
    for (i = 0; i < TAM; i++) {
        for (j = 0; j < TAM; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Soma os elementos da diagonal principal
    for (i = 0; i < TAM; i++) {
        soma_diagonal += matriz[i][i];
    }

    // Calcula a média
    media_diagonal = soma_diagonal / TAM;

    // Mostra o resultado
    printf("\nA média dos elementos da diagonal principal é: %.2lf\n", media_diagonal);

    return 0;
}
