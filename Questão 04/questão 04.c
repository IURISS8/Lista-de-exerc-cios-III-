#include <stdio.h>

int main() {
    int numero;
    int contador = 0;
    int temp;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &numero);

    if (numero <= 0) {
        printf("Por favor, digite um número positivo.\n");
        return 1;
    }

    temp = numero;

    while (temp > 0) {
        temp = temp / 10;  
        contador++; 
    }

    printf("O número %d tem %d dígito(s).\n", numero, contador);

    return 0;
}
