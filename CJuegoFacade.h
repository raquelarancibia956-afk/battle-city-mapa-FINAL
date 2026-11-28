#pragma once
#include <vector>
#include "Mapa.h"
#include "Jugador.h"
#include "CColeccionEnemigo.h"
#include "FEnemigoM.h"
#include "CSujetoJuego.h"
#include "CMarcadorObserver.h"
#include "Proyectil.h"
#include "Powerup.h"

class CJuegoFacade : public CSujetoJuego {
	CMapa* mapa;
	CJugador* jugador;
	CColeccionEnemigo* enemigos;
	std::vector<Proyectil*> proyectiles;
	std::vector<Powerup*> powerups;
	CMarcadorObserver* marcador;
	int nivelActual;
	bool juegoGanado;
	int tiempoVelocidadRestante;
	int contadorSpawnPowerup;
	void limpiarProyectiles();
	void limpiarPowerups();
	void generarPowerupAleatorio();
	void verificarRecogerPowerups();
	bool jugadorEnTrofeo();
	void verificarAvanceNivel();
public:
	CJuegoFacade();
	~CJuegoFacade();

	// Interfaz simple para el cliente
	void iniciarNivel(int nivel, int cantidadEnemigos);
	void dibujarEscena(Graphics^ g, Bitmap^ bmpPiso, Bitmap^ bmpBloques,
		Bitmap^ bmpTrofeo, Bitmap^ bmpTanques, Bitmap^ bmpPowerup = nullptr);
	void actualizar();
	void moverJugador(EDireccion direccion);
	void dispararJugador();
	void rotarEstadoJugador();
	CJugador* getJugador();
	CMapa* getMapa();
	CMarcadorObserver* getMarcador();
	bool estaGanado() const;
};
