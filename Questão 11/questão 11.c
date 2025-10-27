#include <stdio.h>

int main() {
    int numeros[10];
    int contagem[10] = {0};
    int i, j;
    int jaContado;

    printf("Digite 10 números inteiros (por exemplo, entre 0 e 20):\n");
    for (i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nOcorrências de cada número digitado:\n");
    for (i = 0; i < 10; i++) {
        jaContado = 0;

        for (j = 0; j < i; j++) {
            if (numeros[i] == numeros[j]) {
                jaContado = 1;
                break;
            }
        }

        if (!jaContado) {
            int contador = 0;
            for (j = 0; j < 10; j++) {
                if (numeros[i] == numeros[j]) {
                    contador++;
                }
            }
            printf("Número %d apareceu %d vez(es)\n", numeros[i], contador);
        }
    }

    return 0;
}
