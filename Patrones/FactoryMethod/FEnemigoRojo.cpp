#include "FEnemigoRojo.h"
#include "EnemigoRojo.h"

CEnemigo* FEnemigoRojo::crearEnemigo(short id, int x, int y) {
	return new CEnemigoRojo(id, x, y);
}
