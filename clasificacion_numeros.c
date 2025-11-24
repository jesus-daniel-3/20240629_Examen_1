#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 15
#define MIN_VAL 1
#define MAX_VAL 100  /* rango de ejemplo, se puede ajustar */

int suma_divisores_propios(int x) {
    if (x <= 1) 
    return 0; // 1 tiene suma 0 de divisores propios
    int suma = 1; // 1 siempre es divisor propio
    for (int d = 2; d * d <= x; ++d) {
        if (x % d == 0) {
            suma += d;
            int otro = x / d;
            if (otro != d) suma += otro;
        }
    }
    return suma;
}

int main(void) {
    int arr[N];
    srand((unsigned)time(NULL));

    /* llenar el arreglo con números aleatorios */
    for (int i = 0; i < N; ++i) {
        arr[i] = (rand() % (MAX_VAL - MIN_VAL + 1)) + MIN_VAL;
    }

    /* imprimir arreglo */
    printf("El arreglo es: ");
    for (int i = 0; i < N; ++i) {
        printf("%d", arr[i]);
        if (i < N-1) printf(", ");
    }
    printf("\n\n");

    /* clasificar cada número */
    for (int i = 0; i < N; ++i) {
        int num = arr[i];
        int suma = suma_divisores_propios(num);
        const char *clas;
        if (suma < num) clas = "Deficiente";
        else if (suma == num) clas = "Perfecto";
        else clas = "Abundante";
        printf("%d - %s (suma divisores propios = %d)\n", num, clas, suma);
    }

    return 0;
}