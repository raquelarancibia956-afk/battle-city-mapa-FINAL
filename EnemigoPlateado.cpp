#include "EnemigoPlateado.h"

CEnemigoPlateado::CEnemigoPlateado(short id, int posx, int posy) : CEnemigo(id, posx, posy, 1) {
	// Tanque plateado en tanques.png: filas 8..11, columna 0
	this->filaSprite = 8;
	this->colSprite = 0;
	this->setVelocidad(12);
}
