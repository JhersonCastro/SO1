#pragma once
#include "Factura.h"
#define MAX_FACTURAS 30
struct EmpresaStruct {
	char nombre[50];
	char NIT[20];	
	struct FacturaStruct facturas[MAX_FACTURAS];
	int totalFacturas;
};
void initEmpresa(struct EmpresaStruct* empresa);
void addFactura(struct EmpresaStruct* targetEmpresa,struct FacturaStruct factura);
void imprimirTotalSemestre(struct EmpresaStruct* targetEmpresa);
void imprimirTotalMes(struct EmpresaStruct* targetEmpresa, int mesId);
void imprimirDatosEmpresa(struct EmpresaStruct* targetEmpresa);