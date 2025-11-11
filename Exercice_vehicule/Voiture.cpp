#include "Voiture.h"

Voiture::Voiture(string ma, string mo, string mar, string mot, int i):Vehicule(ma,mo,mar,mot),nbPortes(i)
{
	cout << "Call for Voiture constructor" << endl;
}

Voiture::~Voiture()
{
	cout << "Call for Voiture distructor" << endl;
}
