#include <stdio.h>

int main() {
    int matriz[3][3];
    int i, j;
    int somaLinha, maiorSoma;
    int indiceMaiorLinha;

    printf("Digite os elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    maiorSoma = 0;
    for (j = 0; j < 3; j++) {
        maiorSoma += matriz[0][j];
    }
    indiceMaiorLinha = 0;

    for (i = 1; i < 3; i++) {
        somaLinha = 0;
        for (j = 0; j < 3; j++) {
            somaLinha += matriz[i][j];
        }
        if (somaLinha > maiorSoma) {
            maiorSoma = somaLinha;
            indiceMaiorLinha = i;
        }
    }

    printf("\nA linha com a maior soma é a linha %d com soma %d.\n", indiceMaiorLinha + 1, maiorSoma);

    return 0;
}
