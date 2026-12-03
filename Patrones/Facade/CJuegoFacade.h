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

// Patron Facade: clase INDEPENDIENTE. No hereda de ningun otro patron;
// agrupa los subsistemas por COMPOSICION (incluido el Observer).
class CJuegoFacade {
	CMapa* mapa;
	CJugador* jugador;
	CColeccionEnemigo* enemigos;
	std::vector<Proyectil*> proyectiles;
	std::vector<Powerup*> powerups;
	CSujetoJuego* sujeto;          // Observer por composicion (tiene-un sujeto)
	CMarcadorObserver* marcador;   // Observador concreto registrado en el sujeto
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
