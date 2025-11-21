#include <iostream>
#include "Alumno.h"
#include "Tarjeta.h"
using namespace std;

int main() {

    // Crear 3 tarjetas
    Tarjeta t1("T001");
    Tarjeta t2("T002");
    Tarjeta t3("T003");

    // Crear 3 alumnos
    Alumno a1("Catherine", "A00845539", t1);
    Alumno a2("Elías", "A09876543", t2);
    Alumno a3("Luis", "A01111111", t3);

    // Comportamientos
    a1.entrarAlTec();
    a1.entrarAlTec();
    a2.bloquearAcceso();
    a2.entrarAlTec();
    a3.cambiarNombre("Luis Alberto");
    a3.entrarAlTec();

    return 0;
}
