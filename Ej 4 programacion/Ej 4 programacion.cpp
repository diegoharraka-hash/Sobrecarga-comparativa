#include "Equipos.h"
#include <iostream>
#include <string.h>
using namespace std;

int main()
{
	Equipos  A("Madrid", 95, 84);
	Equipos B("Barcelona", 97, 94);

	Equipos Combinado = A + B;

	cout << "La combinacion de los equipos es " << Combinado.getEq() << endl;

	cout << "Las nuevas valoraciones de ataque son : " << Combinado.getAT() << endl;

	cout << "Las nuevas valoraciones de defensa son : " << Combinado.getDf() << endl;

	if (B > A) {

		cout << B.getEq() << "Es mejor equipo que:" << A.getEq();
		cout << "porque" << B.getEq() << " tiene mas ataque:  " << B.getAT() << " que " << A.getAT() << endl;
	}

}


