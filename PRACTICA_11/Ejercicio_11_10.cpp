// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026


#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

struct Equipo {
    string nombre;
    int partidosJugados;
    int victorias;
    int puntosTotales;
};

void Registrar(vector<Equipo> &equipos, int N) {
    equipos.resize(N);

    for (int i=0; i<N; i++) {
        cout<<"Ingrese el nombre del equipo "<<i+1<<": "; getline(cin,equipos[i].nombre);
        equipos[i].partidosJugados = 0;
        equipos[i].victorias = 0;
        equipos[i].puntosTotales = 0;
    }
}

void SimularPartido(vector<Equipo> &equipos) {
    int equipo1=rand()%equipos.size();
    int equipo2=rand()%equipos.size();

    while (equipo1==equipo2) {
        equipo2 = rand() % equipos.size();
    }

    int ganador = rand() % 2;

    equipos[equipo1].partidosJugados++;
    equipos[equipo2].partidosJugados++;

    if (ganador == 0) {
        equipos[equipo1].victorias++;
        equipos[equipo1].puntosTotales += 3;

        cout << "\nGanador: " << equipos[equipo1].nombre << endl;
        cout << "Perdedor: " << equipos[equipo2].nombre << endl;
    }
    else {
        equipos[equipo2].victorias++;
        equipos[equipo2].puntosTotales += 3;

        cout << "\nGanador: " << equipos[equipo2].nombre << endl;
        cout << "Perdedor: " << equipos[equipo1].nombre << endl;
    }
}

void Clasificacion(vector<Equipo> &equipos) {
    Equipo aux;

    for (int i = 0; i < equipos.size(); i++) {
        for (int j = i + 1; j < equipos.size(); j++) {

            if (equipos[i].puntosTotales < equipos[j].puntosTotales) {
                aux = equipos[i];
                equipos[i] = equipos[j];
                equipos[j] = aux;
            }

        }
    }
}

void TablaPosiciones(vector<Equipo> equipos) {
    cout << "\n--- TABLA DE POSICIONES ---" << endl;

    cout << "Posicion\tEquipo\tJugados\tVictorias\tPuntos" << endl;

    for (int i = 0; i < equipos.size(); i++) {
        cout << i + 1 << "\t\t";
        cout << equipos[i].nombre << "\t";
        cout << equipos[i].partidosJugados << "\t";
        cout << equipos[i].victorias << "\t\t";
        cout << equipos[i].puntosTotales << endl;
    }
}

int main() {
    srand(time(NULL));
    int N;
    vector<Equipo> equipos;
    cout << "Ingrese la cantidad de equipos: "; cin >> N;
    cin.ignore();
    if (N < 2) {
        cout << "Se necesitan al menos 2 equipos."<< endl;
    }
    else {
        Registrar(equipos, N);
        cout << "\nSIMULACION DEL PARTIDO" <<endl;
        SimularPartido(equipos);
        Clasificacion(equipos);
        TablaPosiciones(equipos);


    }

    return 0;
}