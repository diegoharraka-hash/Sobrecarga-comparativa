#include "Equipos.h"
#include <iostream>
#include <string.h>
using namespace std;

Equipos::Equipos(string n, int a, int d) {
	nombre = n;
	ataque = a;
	defensa = d;
}

string Equipos::getEq() const {
	return nombre;
}

int Equipos::getAT() const {
	return ataque;
}
int Equipos::getDf() const {
	return defensa;
}

void Equipos::setEq(string EQ) {

	this->nombre = EQ;

}

void Equipos::setAT(int AT) { // si cambia es nuevo 
	this->ataque = AT;
}

void Equipos::setDF(int DF) {
	this->defensa = DF;
}

Equipos Equipos :: operator+ (const Equipos& otros) { // sobrecarga de suma 
	string  Nuevo_nombre = this->nombre +  otros.nombre;
	int Nuevo_Ataque = this->ataque + otros.ataque;
	int Nueva_Defensa = this->defensa + otros.defensa;

	return Equipos(Nuevo_nombre, Nuevo_Ataque, Nueva_Defensa);
	

}

  bool Equipos ::operator > (const Equipos& otro) { // sobrecarga de comparacion 

	int Fuerza1 = this->ataque + this->defensa;
	int Fuerza2 = otro.ataque + otro.defensa;

	return Fuerza1 > Fuerza2;

}
