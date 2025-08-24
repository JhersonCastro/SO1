#include "Empresa.h"
#include "Factura.h"
#include "Utilities.h"
void initEmpresa(struct EmpresaStruct* empresa) {
    empresa->totalFacturas = 0;
    strcpy(empresa->nombre, "");
    strcpy(empresa->NIT, "");
}
void imprimirDatosEmpresa(struct EmpresaStruct* targetEmpresa) {
    printf("-----------------------------------------------");
    printf("Nombre de la empresa: %s\n", targetEmpresa->nombre);
    printf("NIT de la empresa: %s\n", targetEmpresa->NIT);
    printf("Total de facturas registradas: %d\n", targetEmpresa->totalFacturas);
    printf("-----------------------------------------------");
}
void addFactura(struct EmpresaStruct* targetEmpresa, struct FacturaStruct factura) {
    if (targetEmpresa->totalFacturas >= MAX_FACTURAS) {
        printf("No se pueden agregar más facturas. Límite alcanzado.\n");
        return;
    }

    targetEmpresa->facturas[targetEmpresa->totalFacturas] = factura;
    targetEmpresa->totalFacturas++;
}
void imprimirTotalSemestre(struct EmpresaStruct* targetEmpresa) {
    printf("-----------------------------------------------");
    float totalSemestre = 0.0f;
    for (int i = 0; i < targetEmpresa->totalFacturas; i++) {
        totalSemestre += targetEmpresa->facturas[i].valor;
    }
    printf("Total recaudado en el semestre: %.2f\n", totalSemestre);
    printf("-----------------------------------------------");
}
void imprimirTotalMes(struct EmpresaStruct* targetEmpresa, int mesId) {
    float totalMes = 0.0f;
    for (int i = 0; i < targetEmpresa->totalFacturas; i++) {
        if (targetEmpresa->facturas[i].mesId == mesId) {
            totalMes += targetEmpresa->facturas[i].valor;
        }
    }
    printf("Total recaudado en %s: %.2f\n", meses[mesId], totalMes);
}