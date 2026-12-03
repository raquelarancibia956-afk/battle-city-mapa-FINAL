#pragma once
#include "IEstadoTanque.h"

class EstadoRapido : public IEstadoTanque {
public:
	void aplicar(CJugador* jugador) override;
	const char* getNombre() const override;
};
