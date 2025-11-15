#include <stdio.h>
#include "inventario_alt2.h"

int main() {
    char nombres[MAX][MAXN];
    float precios[MAX];
    int cantidad;

    
    do {
        printf("Ingrese cantidad de productos (1-10): ");
        scanf("%d", &cantidad);

        if (cantidad < 1 || cantidad > MAX) {
            printf("Cantidad invalida. Debe ser entre 1 y 10.\n");
        }

    } while (cantidad < 1 || cantidad > MAX);

    ingresarDatos(nombres, precios, cantidad);

    int opcion;

    do {
        printf("\n=== MENU ALTERNATIVA 2 ===\n");
        printf("1. Total del inventario\n");
        printf("2. Promedio\n");
        printf("3. Producto mas caro y mas barato\n");
        printf("4. Buscar producto\n");
        printf("0. Salir\n");

        printf("Opción: ");
        scanf("%d", &opcion);

        if (opcion < 0 || opcion > 4) {
            printf("Opcion invalida. Debe ser entre 0 y 4.\n");
        }

        switch (opcion) {
            case 1: {
                float t = obtenerTotal(precios, cantidad);
                printf("Total del inventario: %.2f\n", t);
                break;
            }

            case 2: {
                float t = obtenerTotal(precios, cantidad);
                float p = obtenerPromedio(t, cantidad);
                printf("Promedio: %.2f\n", p);
                break;
            }

            case 3: {
                int caro = productoMasCaro(precios, cantidad);
                int barato = productoMasBarato(precios, cantidad);
                printf("Más caro -> %s: %.2f\n", nombres[caro], precios[caro]);
                printf("Más barato -> %s: %.2f\n", nombres[barato], precios[barato]);
                break;
            }

            case 4: {
                char b[MAXN];
                printf("Nombre a buscar: ");
                scanf(" %49s", b);

                int pos = buscar(nombres, b, cantidad);

                if (pos == -1)
                    printf(" Producto no encontrado.\n");
                else
                    printf("Encontrado: %s - %.2f\n", nombres[pos], precios[pos]);

                break;
            }
        }

    } while (opcion != 0);

    return 0;
}
