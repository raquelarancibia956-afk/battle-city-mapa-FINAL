#pragma once
#include "IEstadoTanque.h"

class EstadoNormal : public IEstadoTanque {
public:
	void aplicar(CJugador* jugador) override;
	const char* getNombre() const override;
};
