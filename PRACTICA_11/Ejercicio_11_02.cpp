// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026


#include <iostream>
#include <string>
using namespace std;



struct Cuenta {
    string titular;
    int numeroCuenta;
    double saldo;
};

void depositar(Cuenta &cuenta) {
    double deposito;
    cout << "\nIngrese la cantidad a depositar: "; cin >> deposito;
    cuenta.saldo = cuenta.saldo + deposito;
}

void retirar(Cuenta &cuenta) {
    double cantidad;


    cout << "\nIngrese la cantidad a retirar: "; cin >> cantidad;
    if (cuenta.saldo >= cantidad) {
        cuenta.saldo = cuenta.saldo - cantidad;
    }



    else {
        cout << "Saldo insuficiente." << endl;
    }
}

int main() {
    Cuenta cuenta;
    double deposito, retiro;

    cout << "Ingrese el titular: "; cin >> cuenta.titular;
    cout << "Ingrese el numero de cuenta: ";cin >> cuenta.numeroCuenta;
    cout << "Ingrese el saldo inicial: "; cin >> cuenta.saldo;




     cout << "\n--- DATOS DE LA CUENTA ---" << endl;
    cout << "Titular: " << cuenta.titular << endl;
    cout << "Numero de cuenta: " << cuenta.numeroCuenta << endl;
    cout << "Saldo Actual: " << cuenta.saldo << " Bs" << endl;

    depositar(cuenta);
    retirar(cuenta);



    cout << "\n--- DATOS DE LA CUENTA ---" << endl;
    cout << "Titular: " << cuenta.titular << endl;
    cout << "Numero de cuenta: " << cuenta.numeroCuenta << endl;
    cout << "Saldo Actual: " << cuenta.saldo << " Bs" << endl;



    
    return 0;
}