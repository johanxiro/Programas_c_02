
#include <stdio.h>

int main(void) {
    int n, num = 0, inv = 0;
    int cd = 0, sd = 0, may = 0;
    int cp = 0, ci = 0;
    int pot = 1;

    while (1) {
        printf("Ingresa un digito (negativo para terminar): ");
        scanf("%d", &n);

        if (n < 0) {
            break;
        }

        if (n == 0 || n > 9) {
            printf("Digito no valido. Intenta de nuevo.\n");
        }
        else {
            cd++;
            sd += n;

            if (n % 2 == 0) {
                cp++;
            }
            else {
                ci++;
            }

            num = num + n * pot;
            pot = pot * 10;

            inv = inv * 10 + n;

            if (may < n) {
                may = n;
            }
        }
    }

    if (cd > 0) {
        printf("\nCantidad de cifras: %d\n", cd);
        printf("Suma de cifras: %d\n", sd);
        printf("Cantidad de pares: %d\n", cp);
        printf("Cantidad de impares: %d\n", ci);
        printf("Cifra mas grande: %d\n", may);

        if (num == inv) {
            printf("Es ganador.\n");
        }
        else {
            printf("No es ganador.\n");
        }
    }
    else {
        printf("No se ingresaron digitos validos.\n");
    }

    return 0;
}
