#include <stdio.h>

float descuento_global = 0.10;

int main() {
    // Variables
    float litros;
    float costo_por_litro;
    float costo_total;
    float descuento;
    float total_final;

    // Solicito datos al usuario
    printf("Ingrese la cantidad de litros producidos: ");
    scanf("%f", &litros);

    printf("Ingrese el costo por litro: ");
    scanf("%f", &costo_por_litro);

    // Calculo el costo total sin descuento
    costo_total = litros * costo_por_litro;

    // Aplico descuento si corresponde
    if (litros > 1000) {
        descuento = costo_total * descuento_global;
    } else {
        descuento = 0;
    }

    // Calculo el total final
    total_final = costo_total - descuento;

    // Muestro los resultados
    printf("\nCosto total sin descuento: %.2f\n", costo_total);
    printf("Descuento aplicado: %.2f\n", descuento);
    printf("Costo final de produccion: %.2f\n", total_final);

    return 0;
}
