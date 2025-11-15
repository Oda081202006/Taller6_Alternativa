#include <stdio.h>
#include <string.h>
#include "inventario_alt2.h"

void ingresarDatos(char nombres[][MAXN], float precios[], int cantidad) {
    int i = 0;

    do {
        printf("\nProducto %d\n", i + 1);

        
        int valido = 0;
        do {
            printf("Nombre: ");
            scanf(" %49s", nombres[i]);

            if (strlen(nombres[i]) == 0) {
                printf("El nombre no puede estar vacio.\n");
            } else {
                valido = 1;
            }

        } while (!valido);

        
        float p = -1;
        do {
            printf("Precio: ");
            scanf("%f", &p);

            if (p <= 0) {
                printf("Precio invalido. Debe ser mayor que 0.\n");
            }

        } while (p <= 0);

        precios[i] = p;
        i++;

    } while (i < cantidad);
}


float obtenerTotal(float precios[], int cantidad) {
    float total = 0;
    int i = 0;

    do {
        total += precios[i];
        i++;
    } while (i < cantidad);

    return total;
}


float obtenerPromedio(float total, int cantidad) {
    if (cantidad == 0) return 0;
    return total / cantidad;
}


int productoMasCaro(float precios[], int cantidad) {
    int pos = 0;
    int i = 1;

    do {
        if (precios[i] > precios[pos]) {
            pos = i;
        }
        i++;
    } while (i < cantidad);

    return pos;
}


int productoMasBarato(float precios[], int cantidad) {
    int pos = 0;
    int i = 1;

    do {
        if (precios[i] < precios[pos]) {
            pos = i;
        }
        i++;
    } while (i < cantidad);

    return pos;
}


int buscar(char nombres[][MAXN], char buscado[], int cantidad) {
    int i = 0;

    do {
        if (strcmp(nombres[i], buscado) == 0)
            return i;

        i++;
    } while (i < cantidad);

    return -1;
}
