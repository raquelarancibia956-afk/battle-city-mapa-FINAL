#include "FEnemigoVerde.h"
#include "EnemigoVerde.h"

CEnemigo* FEnemigoVerde::crearEnemigo(short id, int x, int y) {
	return new CEnemigoVerde(id, x, y);
}
