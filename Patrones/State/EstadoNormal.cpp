#include "EstadoNormal.h"
#include "Jugador.h"

void EstadoNormal::aplicar(CJugador* jugador) {
	if (jugador != nullptr) {
		jugador->setVelocidad(20);
	}
}

const char* EstadoNormal::getNombre() const {
	return "Normal";
}
