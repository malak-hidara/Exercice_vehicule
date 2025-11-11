#include "Classic.h"

Classic::Classic(string ma, string mo, string mar, string mot, int i, float j) :Voiture(ma, mo, mar, mot, i),Qtefuel(j)
{
	cout << "Call for Classic Constructor" << endl;
}

void Classic::display() const
{
    cout << "Matricule : " <<this-> Matricule
        << ", Model : " << this->Model
        << ", Marque : " << this->Marque
        << ", Moteur : " << this->Moteur
        << ", Nombre de portes : " << this->nbPortes 
        <<", Quantite fuel : "<<this->Qtefuel<< endl;
}

void Classic::Calculfuel(float distance)
{
	float conso = distance * 0.08; // 8L / 100km
	if (conso > this->Qtefuel)
		cout << "Pas assez de fuel pour ce trajet !" << endl;
	else {
		this->Qtefuel -= conso;
		cout << "Trajet de " << distance << " km effectue. "
			<< "Fuel consomme : " << conso << " L, "
			<< "Fuel restant : " << this->Qtefuel << " L" << endl;
	}
}

Classic::~Classic()
{
    cout << "Call for Classic distructor" << endl;
}
