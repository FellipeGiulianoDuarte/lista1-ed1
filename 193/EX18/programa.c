#include <stdio.h>

int main() {
    int numeros[15];
    int i;
    int maior, menor;
    int pos_maior, pos_menor;

    // Preenche o vetor
    printf("Digite 15 números inteiros:\n");
    for (i = 0; i < 15; i++) {
        printf("Posição %d: ", i);
        scanf("%d", &numeros[i]);
    }

    // Inicializa o maior e o menor com o primeiro elemento
    maior = numeros[0];
    menor = numeros[0];
    pos_maior = 0;
    pos_menor = 0;

    // Encontra o maior e o menor número e suas posições
    for (i = 1; i < 15; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
            pos_maior = i;
        }
        if (numeros[i] < menor) {
            menor = numeros[i];
            pos_menor = i;
        }
    }

    // Mostra os resultados
    printf("\nO maior número é %d e está na posição %d.\n", maior, pos_maior);
    printf("O menor número é %d e está na posição %d.\n", menor, pos_menor);

    return 0;
}
