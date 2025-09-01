#include <stdio.h>

int main() {
    int matriz[3][4];
    int i, j;
    int qtd_pares = 0;
    int soma_impares = 0;
    int soma_total = 0;
    double media_total;

    // Preenche a matriz
    printf("Digite os elementos da matriz 3x4:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            // Acumula a soma total
            soma_total += matriz[i][j];

            // Verifica se é par ou ímpar
            if (matriz[i][j] % 2 == 0) {
                qtd_pares++;
            } else {
                soma_impares += matriz[i][j];
            }
        }
    }

    // Calcula a média de todos os elementos
    media_total = (double)soma_total / (3 * 4);

    // Mostra os resultados
    printf("\nQuantidade de elementos pares: %d\n", qtd_pares);
    printf("Soma dos elementos ímpares: %d\n", soma_impares);
    printf("Média de todos os elementos: %.2lf\n", media_total);

    return 0;
}
