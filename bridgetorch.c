#include <stdio.h>
#include <stdlib.h>

// Función para ordenar el array de tiempos de cruce
int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

// Función principal que resuelve el problema del puente
int torchBridge(int tiempos[], int n) {
    // Ordenamos los tiempos de cruce de menor a mayor
    qsort(tiempos, n, sizeof(int), compare);
    
    int tiempo_total = 0;
    
    while (n > 3) {
        // Estrategia óptima:
        // Caso 1: Enviar los dos más rápidos (tiempos[0] y tiempos[1])
        // Caso 2: Enviar los dos más lentos (tiempos[n-2] y tiempos[n-1]), y hacer regresar al más rápido (tiempos[0])
        // Caso 3: Repetir hasta que quede un número reducido de personas

        int alternativa1 = 2 * tiempos[1] + tiempos[0] + tiempos[n-1]; // Dos más rápidos cruzan y uno regresa
        int alternativa2 = 2 * tiempos[0] + tiempos[n-2] + tiempos[n-1]; // Dos más lentos cruzan y el más rápido regresa

        if (alternativa1 < alternativa2) {
            tiempo_total += alternativa1; // Tomamos la opción más rápida
        } else {
            tiempo_total += alternativa2;
        }
        n -= 2; // Hemos enviado a dos personas
    }

    // Cuando quedan solo tres o menos personas entran los casos base
    if (n == 3) {
        tiempo_total += tiempos[2] + tiempos[0] + tiempos[1]; // Los tres cruzan
    } else {
        tiempo_total += tiempos[1]; // Solo dos personas cruzan
    }
    
    return tiempo_total;
}

int main() {
    int n;

    // Numero de personas
    printf("Introduce el número de personas: ");
    scanf("%d", &n);

    // Guardar los tiempos para cruzar en un arreglo
    int tiempos[n];
    printf("Introduce los tiempos de cruce de cada persona: \n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &tiempos[i]);
    }

    // Resolución del problema
    int result = torchBridge(tiempos, n);

    printf("El tiempo mínimo necesario para cruzar el puente es: %d\n", result);

    return 0;
}
