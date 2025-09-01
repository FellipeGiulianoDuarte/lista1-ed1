#include <stdio.h>

int main() {
    int matriz[2][4];
    int i, j;
    int soma_pares = 0;
    int cont_pares = 0;
    double media_pares;

    // Preenche a matriz
    printf("Digite os elementos da matriz 2x4:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            // Verifica se o elemento é par para o cálculo da média
            if (matriz[i][j] % 2 == 0) {
                soma_pares += matriz[i][j];
                cont_pares++;
            }
        }
    }

    // Calcula e mostra a quantidade de elementos entre 12 e 20 em cada linha
    printf("\nQuantidade de elementos entre 12 e 20 por linha:\n");
    for (i = 0; i < 2; i++) {
        int cont_linha = 0;
        for (j = 0; j < 4; j++) {
            if (matriz[i][j] >= 12 && matriz[i][j] <= 20) {
                cont_linha++;
            }
        }
        printf("Linha %d: %d elemento(s)\n", i, cont_linha);
    }

    // Calcula e mostra a média dos elementos pares da matriz
    if (cont_pares > 0) {
        media_pares = (double)soma_pares / cont_pares;
        printf("\nA média dos elementos pares da matriz é: %.2lf\n", media_pares);
    } else {
        printf("\nNão foram digitados números pares na matriz.\n");
    }

    return 0;
}
