#ifndef ALUMNO_H
#define ALUMNO_H

#include <string>
#include "Tarjeta.h"
using namespace std;

// Clase que representa a un alumno del Tec.
class Alumno {
private:
    string nombre;
    string matricula;
    Tarjeta tarjeta; // composición: un alumno tiene una tarjeta

public:
    // Constructor
    Alumno(string nombre, string matricula, Tarjeta tarjeta);

    // Getters
    string getNombre();
    string getMatricula();
    Tarjeta& getTarjeta();

    // Métodos
    void entrarAlTec();
    void bloquearAcceso();
    void cambiarNombre(string nuevoNombre);
};

#endif
