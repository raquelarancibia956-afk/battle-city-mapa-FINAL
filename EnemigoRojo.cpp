#include "EnemigoRojo.h"

CEnemigoRojo::CEnemigoRojo(short id, int posx, int posy) : CEnemigo(id, posx, posy, 2) {
	
	this->filaSprite = 8;
	this->colSprite = 3;
	this->setVelocidad(6);
}
