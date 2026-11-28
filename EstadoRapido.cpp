#include "EstadoRapido.h"
#include "Jugador.h"

void EstadoRapido::aplicar(CJugador* jugador) {
	if (jugador != nullptr) {
		jugador->setVelocidad(36);
	}
}

const char* EstadoRapido::getNombre() const {
	return "Rapido";
}
