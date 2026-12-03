#pragma once

class CJugador;

// Patron State: interfaz para el estado/power-up del jugador
class IEstadoTanque {
public:
	virtual ~IEstadoTanque() {}
	virtual void aplicar(CJugador* jugador) = 0;
	virtual const char* getNombre() const = 0;
};
