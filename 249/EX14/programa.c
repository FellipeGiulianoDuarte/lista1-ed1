#include <stdio.h>

int main() {
    int matriz[2][3];
    int i, j;
    int contador = 0;

    // Preenche a matriz
    printf("Digite os elementos da matriz 2x3:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Calcula a quantidade de elementos fora do intervalo [5, 15]
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            if (matriz[i][j] < 5 || matriz[i][j] > 15) {
                contador++;
            }
        }
    }

    // Mostra o resultado
    printf("\nA matriz possui %d elementos que não pertencem ao intervalo [5, 15].\n", contador);

    return 0;
}
