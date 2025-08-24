#include <stdio.h>
#include "Utilities.h"
#include "Empresa.h"
#include "Factura.h"
#include <string.h>  
int main() {
    int numFacturas = 0;
	int ciclo;
	struct EmpresaStruct myEmpresa;
	initEmpresa(&myEmpresa);
	struct FacturaStruct vFactura;
	printf("Hola, bienvenido al sistema de facturacion\n");
	printf("ingresa el nombre de la empresa\n");
	leerCadena(myEmpresa.nombre,50);
	printf("ingresa el NIT de la empresa\n");
	leerCadena(myEmpresa.NIT,20);

	do
	{
		printf("En que ciclo deseas trabajar?\n0. semestre inico de anio\n1. semestre fin de anio\n");
		ciclo = leerNumero();
	} while (!(ciclo == 0 || ciclo == 1));

	for (int i = ciclo*6; i < 6+ciclo*6; i++)
	{	
		do{
			printf("Dime el numero de facturas del mes %s (Maximo 5 facturas)\n", meses[i]);
			numFacturas = leerNumero();
		}while(numFacturas > 5 || numFacturas < 0);
		vFactura.mesId = i;
		for (int j = 0; j < numFacturas; j++)
		{
			printf("ingrese el valor de la factura %d de %s\n", j+1, meses[i]);
			vFactura.valor = leerFlotante();
			addFactura(&myEmpresa, vFactura);
		}
	}
	printf("imprimiendo datos de la empresa\n");
	imprimirDatosEmpresa(&myEmpresa);
	printf("\n\nimprimiendo recaudo por mes\n");
	for (int i = ciclo*6; i < 6+ciclo*6; i++)
	{	
		imprimirTotalMes(&myEmpresa,i);
	}
	imprimirTotalSemestre(&myEmpresa);

	return 0;
}

//CC = gcc
//CFLAGS = -wall
//TARGET = holamundo
//
//# Reglas
//all: $(TARGET)
//$(TARGET): principal.c
//	$(CC) $(CFLAGS) -o $(TARGET) principal.c
//clean:
//	rm -f $(TARGET)


//-e prodice los .o
//-o produce el ejecutable