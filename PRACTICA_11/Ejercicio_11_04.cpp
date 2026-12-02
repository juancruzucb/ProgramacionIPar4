// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026


#include <iostream>
#include <string>
#include <cstring>
using namespace std;

struct Paquete {
    string codigoRastreo;
    char direccion[50];
    double pesoKg;
    char estado[20];
};

void Entregar(Paquete &p) {
    strcpy(p.estado, "Entregado");

    cout << "\nRECIBO DE ENTREGA" << endl;
    cout << "Codigo: " << p.codigoRastreo << endl;
    cout << "Direccion: " << p.direccion << endl;
    cout << "Peso: " << p.pesoKg << " Kg" << endl;
    cout << "Estado: " << p.estado << endl;
    cout <<"Bytes de la estructura: "<< sizeof(Paquete);
}




int main() {
    Paquete p;

    cout << "REGISTRO DEL PAQUETE" << endl;
    cout << "Ingrese el codigo de rastreo: "; cin >> p.codigoRastreo;
    cin.ignore();


    cout << "Ingrese la direccion: "; cin.getline(p.direccion, 50);
    cout << "Ingrese el peso en Kg: "; cin >> p.pesoKg;


    strcpy(p.estado, "En Transito");
    cout << "\nEstado: " << p.estado << endl;

    
    Entregar(p);

    return 0;
}