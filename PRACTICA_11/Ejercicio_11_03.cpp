// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026

#include <iostream>
using namespace std;

struct Tiempo {
    int horas;
    int minutos;
    int segundos;
};

Tiempo sumartiempo(Tiempo t1, Tiempo t2) {
    Tiempo resultado;
    resultado.segundos = t1.segundos + t2.segundos;
    resultado.minutos = t1.minutos + t2.minutos;
    resultado.horas = t1.horas + t2.horas;
    if (resultado.segundos > 59) {
        resultado.segundos = resultado.segundos - 60;
        resultado.minutos = resultado.minutos + 1;
    }


    if (resultado.minutos > 59) {
        resultado.minutos = resultado.minutos - 60;
        resultado.horas = resultado.horas + 1;
    }

    return resultado;
}

int main() {
    Tiempo t1, t2, suma;

    cout << "PRIMER TIEMPO " << endl;
    cout << "Ingrese las horas: ";cin >> t1.horas;
    cout << "Ingrese los minutos: ";cin >> t1.minutos;
    cout << "Ingrese los segundos: ";cin >> t1.segundos;


    cout << "\nSEGUNDO TIEMPO" << endl;
    cout << "Ingrese las horas: "; cin >> t2.horas;
    cout << "Ingrese los minutos: "; cin >> t2.minutos;
    cout << "Ingrese los segundos: "; cin >> t2.segundos;



    suma = sumartiempo(t1, t2);

    cout << "\n--- RESULTADO DE LA SUMA ---" << endl;
    cout << "Horas: " << suma.horas << endl;
    cout << "Minutos: " << suma.minutos << endl;
    cout << "Segundos: " << suma.segundos << endl;

    return 0;
}