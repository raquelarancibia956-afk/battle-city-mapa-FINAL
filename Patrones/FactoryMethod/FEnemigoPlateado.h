#pragma once
#include "CFabricaEnemigo.h"

class FEnemigoPlateado : public CFabricaEnemigo {
public:
	CEnemigo* crearEnemigo(short id, int x, int y) override;
};
