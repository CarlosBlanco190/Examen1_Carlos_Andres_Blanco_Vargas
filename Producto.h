//
// Created by ESCINF on 12/01/2026.
//
#include<string>
using namespace std;
#ifndef EXAMEN1_CARLOS_ANDRES_BLANCO_VARGAS_PRODUCTO_H
#define EXAMEN1_CARLOS_ANDRES_BLANCO_VARGAS_PRODUCTO_H


class Producto {
private:
    string nombre;
    int precio;
    int cantidadInv;
public:

    Producto(string, int, int);

    string getNombre();
    int getPrecio();
    int getCantidadInv();

    string mostrarInfo();
    bool registrarVenta(int);
    int calcularVenta(int);
};



#endif //EXAMEN1_CARLOS_ANDRES_BLANCO_VARGAS_PRODUCTO_H