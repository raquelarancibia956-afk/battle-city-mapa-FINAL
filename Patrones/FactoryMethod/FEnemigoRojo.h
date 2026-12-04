#pragma once
#include "CFabricaEnemigo.h"

class FEnemigoRojo : public CFabricaEnemigo {
public:
	CEnemigo* crearEnemigo(short id, int x, int y) override;
};
