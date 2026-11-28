#include "FEnemigoM.h"


CEnemigo* FEnemigoM::crearEnemigo(short id, int x, int y)
{
	return new CEnemigo(id, 0, x, y, 1);
}
