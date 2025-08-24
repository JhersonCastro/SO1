#include "Utilities.h"
#include <string.h>
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
const char* meses[] = {
        "Enero", "Febrero", "Marzo", "Abril",
        "Mayo", "Junio", "Julio", "Agosto",
        "Septiembre", "Octubre", "Noviembre", "Diciembre"
};

void imprimirMesesRango(int inicio, int fin) {
    if (inicio < 1 || fin > 12 || inicio > fin) {
        printf("Rango invalido. Usa valores entre 1 y 12, y asegurate que inicio <= fin.\n");
        return;
    }

    printf("+------------+------------+------------+\n");
    for (int i = inicio - 1; i < fin; i++) {
        printf("| %-10s ", meses[i]);
        if ((i - (inicio - 1) + 1) % 3 == 0 || i == fin - 1) {
            printf("|\n+------------+------------+------------+\n");
        }
    }
}
void leerCadena(char* destino, int tamano) {
    if (fgets(destino, tamano, stdin)) {
        destino[strcspn(destino, "\n")] = '\0';
    }
}
int esFlotanteValido(const char* str) {
    int i = 0, punto = 0, digitos = 0;

    if (str[i] == '-') i++;

    for (; str[i] != '\0'; i++) {
        if (str[i] == '.') {
            if (punto++) return 0; 
        }
        else if (!isdigit(str[i])) {
            return 0;
        }
        else {
            digitos++;
        }
    }

    return digitos > 0; // al menos un dígito
}

float leerFlotante() {
    char buffer[100];
    int valido = 0;

    while (!valido) {
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer, "\n")] = '\0';

        valido = esFlotanteValido(buffer);
        if (!valido) {
            printf("Entrada inválida. Solo se permiten números flotantes válidos.\n");
        }
    }

    return atof(buffer);
}
int leerNumero() {
    char buffer[100];
    int valido = 0;

    while (!valido) {
        fgets(buffer, sizeof(buffer), stdin);

        buffer[strcspn(buffer, "\n")] = '\0';

        valido = 1;
        for (int i = 0; buffer[i] != '\0'; i++) {
            if (!isdigit(buffer[i])) {
                valido = 0;
                break;
            }
        }

        if (!valido) {
            printf("Entrada invalida. Solo se permiten digitos.\n");
        }
    }

    return atoi(buffer);
}