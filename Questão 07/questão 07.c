#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int vetor[50];
    int unicos[50];
    int i, j, existe, contUnicos = 0;

    srand(time(NULL));

    for (i = 0; i < 50; i++) {
        vetor[i] = rand() % 21; 
    }

    printf("Vetor original:\n[");
    for (i = 0; i < 50; i++) {
        printf("%d", vetor[i]);
        if (i < 49) printf(", ");
    }
    printf("]\n");

    for (i = 0; i < 50; i++) {
        existe = 0;

        for (j = 0; j < contUnicos; j++) {
            if (vetor[i] == unicos[j]) {
                existe = 1;
                break;
            }
        }

        if (!existe) {
            unicos[contUnicos] = vetor[i];
            contUnicos++;
        }
    }

    printf("\nVetor com números únicos:\n[");
    for (i = 0; i < contUnicos; i++) {
        printf("%d", unicos[i]);
        if (i < contUnicos - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}
