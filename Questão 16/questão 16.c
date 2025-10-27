#include <stdio.h>

int main() {
    int matriz[3][3];
    int i, j;
    int somaLinha, somaColuna;
    int somaDiagPrincipal = 0, somaDiagSecundaria = 0;
    int magico = 1; 

    printf("Digite os elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    int somaReferencia = 0;
    for (j = 0; j < 3; j++) {
        somaReferencia += matriz[0][j];
    }

    for (i = 0; i < 3; i++) {
        somaLinha = 0;
        for (j = 0; j < 3; j++) {
            somaLinha += matriz[i][j];
        }
        if (somaLinha != somaReferencia) {
            magico = 0;
            break;
        }
    }

    if (magico) {
        for (j = 0; j < 3; j++) {
            somaColuna = 0;
            for (i = 0; i < 3; i++) {
                somaColuna += matriz[i][j];
            }
            if (somaColuna != somaReferencia) {
                magico = 0;
                break;
            }
        }
    }

    if (magico) {
        somaDiagPrincipal = 0;
        somaDiagSecundaria = 0;
        for (i = 0; i < 3; i++) {
            somaDiagPrincipal += matriz[i][i];
            somaDiagSecundaria += matriz[i][2 - i];
        }
        if (somaDiagPrincipal != somaReferencia || somaDiagSecundaria != somaReferencia) {
            magico = 0;
        }
    }

    if (magico) {
        printf("\nA matriz é um quadrado mágico.\n");
    } else {
        printf("\nA matriz NÃO é um quadrado mágico.\n");
    }

    return 0;
}
