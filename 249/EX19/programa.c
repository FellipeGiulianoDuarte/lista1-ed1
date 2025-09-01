#include <stdio.h>

#define LINHAS 8
#define COLUNAS 6

int main() {
    int matriz[LINHAS][COLUNAS];
    int i, j;
    int soma_linhas_pares = 0;
    int total_elementos_linhas_pares = 0;
    double media;

    // Preenche a matriz
    printf("Digite os elementos da matriz %dx%d:\n", LINHAS, COLUNAS);
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Soma os elementos das linhas pares (índices 0, 2, 4, 6)
    for (i = 0; i < LINHAS; i++) {
        // Verifica se a linha é par
        if (i % 2 == 0) {
            for (j = 0; j < COLUNAS; j++) {
                soma_linhas_pares += matriz[i][j];
            }
        }
    }
    
    // Calcula o número total de elementos nas linhas pares
    // São 4 linhas pares (0, 2, 4, 6) com 6 colunas cada.
    total_elementos_linhas_pares = (LINHAS / 2) * COLUNAS;


    // Calcula e mostra a média
    if (total_elementos_linhas_pares > 0) {
        media = (double)soma_linhas_pares / total_elementos_linhas_pares;
        printf("\nA média dos elementos das linhas pares da matriz é: %.2lf\n", media);
    } else {
        printf("\nA matriz não possui linhas pares para calcular a média.\n");
    }


    return 0;
}
