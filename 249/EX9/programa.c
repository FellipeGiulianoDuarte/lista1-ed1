#include <stdio.h>

int main() {
    float matriz[3][3], matriz_resultante[3][3];
    float multiplicador;
    int i, j;

    // Preenche a matriz
    printf("Digite os elementos da matriz 3x3 (números reais):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%f", &matriz[i][j]);
        }
    }

    // Lê o valor numérico
    printf("\nDigite um número para multiplicar a matriz: ");
    scanf("%f", &multiplicador);

    // Calcula a matriz resultante
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            matriz_resultante[i][j] = matriz[i][j] * multiplicador;
        }
    }

    // Mostra a matriz resultante
    printf("\nMatriz Resultante:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%.2f\t", matriz_resultante[i][j]);
        }
        printf("\n");
    }

    return 0;
}
