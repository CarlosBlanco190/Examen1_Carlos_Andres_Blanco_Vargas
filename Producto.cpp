//
// Created by ESCINF on 12/01/2026.
//

#include "Producto.h"
using namespace std;
#include <string>
#include <iostream>
#include <sstream>



Producto::Producto(string nombre, int precio, int cantidadInv) {
    this->nombre = nombre;
    this->precio = precio;
    this->cantidadInv = cantidadInv;
}

string Producto::getNombre() {
    return this->nombre;
}

int Producto::getPrecio() {
    return this->precio;
}

int Producto::getCantidadInv() {
    return this->cantidadInv;
}

string Producto::mostrarInfo() {
    stringstream ss;
    ss<<"Nombre del producto: "<<nombre<<endl;
    ss<<"Precio del producto: "<<precio<<endl;
    ss<<"Cantidad en Inventario: "<<cantidadInv<<endl;
    return ss.str();
}

bool Producto::registrarVenta(int cantidadVenta) {
    if (cantidadInv>0) {
        cantidadInv -= cantidadVenta;
        return true;
    }else{ return false;}
}

int Producto::calcularVenta(int cantidadVenta) {
    int totalVenta= cantidadVenta*precio;
    return totalVenta;
}


