#include "FEnemigoPlateado.h"
#include "EnemigoPlateado.h"

CEnemigo* FEnemigoPlateado::crearEnemigo(short id, int x, int y) {
	return new CEnemigoPlateado(id, x, y);
}
