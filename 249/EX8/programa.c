#include <stdio.h>

void preencher_matriz(int matriz[3][8], int numero_matriz) {
    int i, j;
    printf("\nPreencha a Matriz %d (3x8):\n", numero_matriz);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 8; j++) {
            printf("Matriz %d [%d][%d]: ", numero_matriz, i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void mostrar_matriz(int matriz[3][8], char nome_matriz[]) {
    int i, j;
    printf("\n%s:\n", nome_matriz);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 8; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matriz1[3][8], matriz2[3][8];
    int soma[3][8], diferenca[3][8];
    int i, j;

    // Preenche as duas matrizes
    preencher_matriz(matriz1, 1);
    preencher_matriz(matriz2, 2);

    // Calcula a soma e a diferença
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 8; j++) {
            soma[i][j] = matriz1[i][j] + matriz2[i][j];
            diferenca[i][j] = matriz1[i][j] - matriz2[i][j];
        }
    }

    // Mostra as matrizes resultantes
    mostrar_matriz(soma, "Matriz Soma");
    mostrar_matriz(diferenca, "Matriz Diferença");

    return 0;
}
