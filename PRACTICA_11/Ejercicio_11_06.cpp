// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026

#include <iostream>
#include <string>
#include <vector>
using namespace std;


struct Contacto {
    string nombreCompleto;
    int telefono;
};



void BuscarContacto(vector<Contacto> contactos, string buscar) {
    for (int i = 0; i < contactos.size(); i++) {
        if (contactos[i].nombreCompleto.find(buscar) != string::npos) {
            cout << "\nNombre: " << contactos[i].nombreCompleto << endl;
            cout << "Telefono: " << contactos[i].telefono << endl;


        }
    }
}

int main() {
    int N;
    string buscar;
    cout << "Ingrese la cantidad de contactos: ";
    cin >> N;


    vector<Contacto> contactos(N);

    for (int i=0;i<N;i++) {
        cout << "\n--- CONTACTO " << i + 1 << " ---" << endl;

        cout << "Ingrese el nombre completo: ";
        cin.ignore();
        getline(cin, contactos[i].nombreCompleto);
        cout << "Ingrese el telefono: ";
        cin >> contactos[i].telefono;
    }

    cout << "\nIngrese el nombre que desea buscar: ";cin.ignore();
    getline(cin, buscar);
    cout << "\n--- RESULTADOS DE BUSQUEDA ---" << endl;
    BuscarContacto(contactos, buscar);




    return 0;
}