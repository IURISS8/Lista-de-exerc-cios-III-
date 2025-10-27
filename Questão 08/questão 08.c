#include <stdio.h>

int main() {
    int numeros[10];
    int i;
    int maior, menor;
    int indiceMaior, indiceMenor;

    printf("Digite 10 números inteiros:\n");
    for (i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    maior = menor = numeros[0];
    indiceMaior = indiceMenor = 0;

    for (i = 1; i < 10; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
            indiceMaior = i;
        }
        if (numeros[i] < menor) {
            menor = numeros[i];
            indiceMenor = i;
        }
    }

    printf("\nMaior valor: %d (posição %d)\n", maior, indiceMaior);
    printf("Menor valor: %d (posição %d)\n", menor, indiceMenor);

    return 0;
}
