#ifndef TARJETA_H
#define TARJETA_H

#include <string>
using namespace std;

// Clase que representa una tarjeta de acceso al Tec.
// Tiene un id, si está activa y cuántos accesos lleva.
class Tarjeta {
private:
    string id;
    bool activa;
    int accesos;

public:
    // Constructor
    Tarjeta(string id);

    // Getters
    string getId();
    bool getActiva();
    int getAccesos();

    // Setters
    void setActiva(bool estado);

    // Métodos principales
    void registrarAcceso();
    void desactivarTarjeta();
    void activarTarjeta();
};

#endif
