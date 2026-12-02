// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026


#include <iostream>

#include <string>
using namespace std;

struct Jugador {
    string nickname;
    int nivel;
    int experiencia;
};

void SubirNivel(Jugador &jugador, int puntos);

int main() {
    Jugador jugador;
    int puntos;

    cout << "Ingrese el nickname: "; getline (cin, jugador.nickname);
    cout << "Ingrese su nivel: "; cin >> jugador.nivel;
    cout << "Ingrese la experiencia: "; cin >> jugador.experiencia;

    cout << "\n\tDATOS" << endl;
    cout << "Nickname: " << jugador.nickname << endl;
    cout << "Nivel: " << jugador.nivel << endl;
    cout << "Experiencia: " << jugador.experiencia << endl;


    SubirNivel(jugador, puntos);

    cout << "\n--- DATOS DESPUES ---" << endl;
    cout << "Nickname: " << jugador.nickname << endl;
    cout << "Nivel: " << jugador.nivel << endl;
    cout << "Experiencia: " << jugador.experiencia << endl;

    return 0;
}

void SubirNivel(Jugador &jugador, int puntos){
    cout << "\nIngrese los puntos de experiencia que  desea añadir: "; cin >> puntos;
    jugador.experiencia = jugador.experiencia + puntos;

    if (jugador.experiencia > 100) {
        jugador.nivel = jugador.nivel + 1;
        jugador.experiencia = 0;
    }
}