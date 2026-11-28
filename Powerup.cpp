#include "Powerup.h"

Powerup::Powerup(ETipoPowerup tipo, int posX, int posY, short tiempo) {
	this->tipo = tipo;
	this->posX = posX;
	this->posY = posY;
	this->tiempo = tiempo;
	this->activo = true;
}

void Powerup::dibujar(Graphics^ g, Bitmap^ bmpPowerup) {
	if (!activo || bmpPowerup == nullptr) return;

	int col = (int)tipo;
	Rectangle origen = Rectangle(col * ANCHO_IMAGEN, 0, ANCHO_IMAGEN, ALTO_IMAGEN);
	Rectangle destino = Rectangle(posX, posY, ANCHO_IMAGEN, ALTO_IMAGEN);
	g->DrawImage(bmpPowerup, destino, origen, GraphicsUnit::Pixel);
}

void Powerup::actualizarTiempo() {
	if (!activo) return;
	if (tiempo > 0) {
		tiempo--;
		if (tiempo <= 0) {
			activo = false;
		}
	}
}

ETipoPowerup Powerup::getTipo() const { return tipo; }
int Powerup::getX() const { return posX; }
int Powerup::getY() const { return posY; }
bool Powerup::estaActivo() const { return activo; }
void Powerup::desactivar() { activo = false; }
