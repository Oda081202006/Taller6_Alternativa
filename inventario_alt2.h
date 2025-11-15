#ifndef INVENTARIO_ALT2_H
#define INVENTARIO_ALT2_H

#define MAX 10
#define MAXN 50

void ingresarDatos(char nombres[][MAXN], float precios[], int cantidad);
float obtenerTotal(float precios[], int cantidad);
float obtenerPromedio(float total, int cantidad);
int productoMasCaro(float precios[], int cantidad);
int productoMasBarato(float precios[], int cantidad);
int buscar(char nombres[][MAXN], char buscado[], int cantidad);

#endif
