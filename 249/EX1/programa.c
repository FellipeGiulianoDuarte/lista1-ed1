#include <stdio.h>

int main() {
    int matriz[3][5];
    int i, j;
    int contador = 0;

    // Preenche a matriz
    printf("Digite os elementos da matriz 3x5:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Calcula a quantidade de elementos entre 15 e 20
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            if (matriz[i][j] >= 15 && matriz[i][j] <= 20) {
                contador++;
            }
        }
    }

    // Mostra o resultado
    printf("\nA matriz possui %d elementos entre 15 e 20.\n", contador);

    return 0;
}
