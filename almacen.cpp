#include <iostream>
#include <string>
using namespace std;


struct Sucursal {
    string nombre;
    string direccion;
    string ciudad;
};


struct Almacen {
    string nombre;
    string tipoProducto;
    int capacidad;
    Sucursal sucursal; 
};


void SolicitarInformacion() {
    Almacen almacen;

    cout << "Ingrese el nombre del almacen: ";
    getline(cin, almacen.nombre);

    cout << "Ingrese el tipo de producto del almacen: ";
    getline(cin, almacen.tipoProducto);

    cout << "Ingrese la capacidad del almacen (numero entero): ";
    string capacidadStr;
    getline(cin, capacidadStr);
    almacen.capacidad = stoi(capacidadStr); 

    cout << "Ingrese el nombre de la sucursal: ";
    getline(cin, almacen.sucursal.nombre);

    cout << "Ingrese la direccion de la sucursal: ";
    getline(cin, almacen.sucursal.direccion);

    cout << "Ingrese la ciudad de la sucursal: ";
    getline(cin, almacen.sucursal.ciudad);

  
    cout << "\n--- Información Ingresada ---" << endl;
    cout << "Almacen: " << almacen.nombre << endl;
    cout << "Tipo de producto: " << almacen.tipoProducto << endl;
    cout << "Capacidad: " << almacen.capacidad << endl;
    cout << "Sucursal: " << almacen.sucursal.nombre << endl;
    cout << "Direccion: " << almacen.sucursal.direccion << endl;
    cout << "Ciudad: " << almacen.sucursal.ciudad << endl;
}

int main() {
    SolicitarInformacion();
    return 0;
}
