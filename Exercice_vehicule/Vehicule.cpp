#include "Vehicule.h"

Vehicule::Vehicule(string ma, string mo, string mar, string mot):Matricule(ma),Model(mo),Marque(mar),Moteur(mot)
{
	cout << "Call for Vehicule constructor" << endl;
}

Vehicule::~Vehicule()
{
	cout << "Call for Vehicule distructor" << endl;
}
