#include <stdio.h>

int main() {
    int numeros[5];
    int soma = 0;
    int i;

    // Lê os cinco números
    printf("Digite 5 números inteiros:\n");
    for (i = 0; i < 5; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numeros[i]);
        soma += numeros[i];
    }

    // Mostra a saída no formato especificado
    printf("\nOs números digitados foram: ");
    for (i = 0; i < 5; i++) {
        printf("%d", numeros[i]);
        if (i < 4) {
            printf(" + ");
        }
    }
    printf(" = %d\n", soma);

    return 0;
}
