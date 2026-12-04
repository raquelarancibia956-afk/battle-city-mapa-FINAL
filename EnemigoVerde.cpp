#include "EnemigoVerde.h"

CEnemigoVerde::CEnemigoVerde(short id, int posx, int posy) : CEnemigo(id, posx, posy, 1) {
	// Tanque verde en tanques.png: filas 4..7, columna 0
	this->filaSprite = 4;
	this->colSprite = 0;
	this->setVelocidad(8);
}
