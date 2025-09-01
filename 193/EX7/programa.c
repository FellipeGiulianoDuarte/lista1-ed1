#include <stdio.h>

int main() {
    double vetor[10];
    int i;
    int qtd_negativos = 0;
    double soma_positivos = 0.0;

    // Preenche o vetor com números reais
    printf("Digite 10 números reais:\n");
    for (i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%lf", &vetor[i]);
    }

    // Calcula a quantidade de negativos e a soma dos positivos
    for (i = 0; i < 10; i++) {
        if (vetor[i] < 0) {
            qtd_negativos++;
        } else {
            soma_positivos += vetor[i];
        }
    }

    // Mostra os resultados
    printf("\nQuantidade de números negativos: %d\n", qtd_negativos);
    printf("Soma dos números positivos: %.2lf\n", soma_positivos);

    return 0;
}
