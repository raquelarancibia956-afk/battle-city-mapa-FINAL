#pragma once
#include "Comun.h"

using namespace System::Drawing;

// Indices de columna en imagenes/powerup.png (7 sprites de 64x64)
enum ETipoPowerup {
	velocidad = 3,  // Estrella: aumenta velocidad (EstadoRapido)
	menosVida = 4,  // Granada: quita 1 vida
	masVida = 5     // Tanque: suma +1 vida
};

class Powerup {
	ETipoPowerup tipo;
	short tiempo;
	int posX;
	int posY;
	bool activo;

public:
	Powerup(ETipoPowerup tipo, int posX, int posY, short tiempo = 300);
	void dibujar(Graphics^ g, Bitmap^ bmpPowerup);
	void actualizarTiempo();

	ETipoPowerup getTipo() const;
	int getX() const;
	int getY() const;
	bool estaActivo() const;
	void desactivar();
};
