#pragma once
#include <iostream>
#include <string.h>
using namespace std;
class Equipos
{
private:
	string nombre;
	int ataque;
	int defensa;

public:
	Equipos(string n, int a, int d); // constructor

	string getEq() const; // getters 
	int  getAT() const;
	int getDf() const;

	void setEq(string EQ); // setters
	void setAT(int AT);
	void setDF(int DF);

	Equipos operator + (const Equipos & otro); // sobrecarga Suma
	bool operator > (const Equipos& otro); // Sobrecarga de comparacion 



	
};

