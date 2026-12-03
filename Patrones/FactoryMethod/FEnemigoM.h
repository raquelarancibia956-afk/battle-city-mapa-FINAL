#pragma once
#include "CFabricaEnemigo.h"

class FEnemigoM : public CFabricaEnemigo {
public:
	CEnemigo* crearEnemigo(short id, int x, int y) override;
	
};
