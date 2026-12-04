#pragma once
#include <vector>
#include "Tanque.h"
#include "IEstrategiaMovimiento.h"

class CMapa;

class CEnemigo : public CTanque {
	IEstrategiaMovimiento* estrategia;
	int objX;
	int objY;
protected:
	int filaSprite;
	int colSprite;
public:
	CEnemigo(short id, int posx, int posy, int vidas);
	~CEnemigo() override;
	void setEstrategia(IEstrategiaMovimiento* nuevaEstrategia);

	void dibujar(Graphics^ g, Bitmap^ bmpTanques) override;
	void mover(int jugadorX, int jugadorY, CMapa* mapa, const std::vector<CEnemigo*>* otrosEnemigos = nullptr, int indiceActual = -1);
	bool puedeMoverEnemigo(int nx, int ny, CMapa* mapa, const std::vector<CEnemigo*>* otrosEnemigos, int indiceActual);
	bool intentarAvanzar(EDireccion dir, CMapa* mapa, const std::vector<CEnemigo*>* otrosEnemigos, int indiceActual);
};
