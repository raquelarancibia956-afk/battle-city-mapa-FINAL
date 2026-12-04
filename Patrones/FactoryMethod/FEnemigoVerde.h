#pragma once
#include "CFabricaEnemigo.h"

class FEnemigoVerde : public CFabricaEnemigo {
public:
	CEnemigo* crearEnemigo(short id, int x, int y) override;
};
