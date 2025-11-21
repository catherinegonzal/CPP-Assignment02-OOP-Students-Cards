#include "Alumno.h"
#include <iostream>
using namespace std;

// Constructor
Alumno::Alumno(string nombre, string matricula, Tarjeta tarjeta)
    : nombre(nombre), matricula(matricula), tarjeta(tarjeta) {}

// Getters
string Alumno::getNombre() {
    return nombre;
}

string Alumno::getMatricula() {
    return matricula;
}

Tarjeta& Alumno::getTarjeta() {
    return tarjeta;
}

// Métodos
void Alumno::entrarAlTec() {
    if (tarjeta.getActiva()) {
        tarjeta.registrarAcceso();
        cout << nombre << " entró al Tec. Accesos: " << tarjeta.getAccesos() << endl;
    } else {
        cout << nombre << " no puede entrar, la tarjeta está bloqueada." << endl;
    }
}

void Alumno::bloquearAcceso() {
    tarjeta.desactivarTarjeta();
}

void Alumno::cambiarNombre(string nuevoNombre) {
    nombre = nuevoNombre;
}