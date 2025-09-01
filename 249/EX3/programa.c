#include <stdio.h>

int main() {
    int matriz[6][3];
    int i, j;
    int maior, menor;
    int linha_maior, col_maior, linha_menor, col_menor;

    // Preenche a matriz
    printf("Digite os elementos da matriz 6x3:\n");
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            printf("Matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Inicializa o maior e o menor com o primeiro elemento
    maior = matriz[0][0];
    menor = matriz[0][0];
    linha_maior = 0;
    col_maior = 0;
    linha_menor = 0;
    col_menor = 0;

    // Encontra o maior e o menor elemento e suas posições
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
                linha_maior = i;
                col_maior = j;
            }
            if (matriz[i][j] < menor) {
                menor = matriz[i][j];
                linha_menor = i;
                col_menor = j;
            }
        }
    }

    // Mostra os resultados
    printf("\nO maior elemento da matriz é %d e está na posição (linha %d, coluna %d).\n", maior, linha_maior, col_maior);
    printf("O menor elemento da matriz é %d e está na posição (linha %d, coluna %d).\n", menor, linha_menor, col_menor);

    return 0;
}
