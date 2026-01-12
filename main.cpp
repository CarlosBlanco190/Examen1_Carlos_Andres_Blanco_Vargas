#include <iostream>
#include "Producto.h"
using namespace std;

int main() {


    const int MAX_PRODUCTOS = 3;
    const int MAX_VENTAS =3;

    int indProducto =0;
    int cantidadVenta =0;

    Producto p1("Arroz", 850, 20);
    Producto p2("Frijoles", 650, 15);
    Producto p3("Azucar",900, 10);

    Producto productos[3] ={p1, p2, p3};

    int ventas[MAX_PRODUCTOS][MAX_VENTAS] ={0};
    int ventasCont[3];

    int opcion;

    cout<<"MENU"<<endl;
    cout<<"1-Mostrar informacion de productos"<<endl;
    cout<<"2-Registrar Venta"<<endl;
    cout<<"0-Salir"<<endl;
    cout<<"Digite una opcion: "<<endl;
    cin>>opcion;

    switch(opcion){
        case 1:
            for (int i=0; i<3; i++) {
                cout<<productos[i].mostrarInfo();
            }
            break;
        case 2:
            cout<<"Digite el Producto a escoger (0-2): "<<endl;
            cin>>indProducto;
            cout<<"Digite la cantidad vendida: "<<endl;
            cin>>cantidadVenta;
            if (productos[indProducto].registrarVenta(cantidadVenta) == true) {
                cout<<"Venta Realizada"<<endl;
                for (int j=0; j<MAX_VENTAS; j++) {
                    if (j==0) {
                        ventas[indProducto][j]=cantidadVenta;
                    }else if (j+1!=0) {
                        cout<<"Venta Rechazada, maximo de ventas alcanzado"<<endl;
                    }
                }
                productos[indProducto].getCantidadInv()-cantidadVenta;

            }else {
                cout<<"Venta rechazada"<<endl;
            }
            break;
        case 0:
            cout<<"Saliendo..."<<endl;
            return 0;
        default:
            cout<<"Opcion no valida"<<endl;
            break;
    }

    cout<<"Mostrando ventas: "<<endl;
    for (int i=0;i<MAX_PRODUCTOS;i++) {
        for (int j=0; j<MAX_VENTAS; j++) {
            cout<<ventas[i][j]<<" ";
        }
        cout<<endl;
    }





    return 0;
}