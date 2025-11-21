#include "Tarjeta.h"

// Constructor
Tarjeta::Tarjeta(string id) : id(id), activa(true), accesos(0) {}

// Getters
string Tarjeta::getId() { return id; }
bool Tarjeta::getActiva() { return activa; }
int Tarjeta::getAccesos() { return accesos; }

// Setter
void Tarjeta::setActiva(bool estado) {
    activa = estado;
}

void Tarjeta::registrarAcceso() {
    if (activa) accesos++;
}

void Tarjeta::desactivarTarjeta() {
    activa = false;
}

void Tarjeta::activarTarjeta() {
    activa = true;
}
