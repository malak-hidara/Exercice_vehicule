#include "Hybride.h"
#include"Voiture.h"
#include"Classic.h"
Hybride::Hybride(string ma, string mo, string mar, string mot, int i, float f, float c) :Voiture(ma, mo,mar,mot,i)
,Classic(ma, mo, mar, mot,i, f),Electrique(ma, mo, mar, mot, i,c)
{
	cout << "Call for Hybride constructor" << endl;
}

void Hybride::display() const
{
    cout << "Matricule : " << this->Matricule
        << ", Model : " << this->Model
        << ", Marque : " << this->Marque
        << ", Moteur : " << this->Moteur
        << ", Nombre de portes : " << this->nbPortes
        <<", Quantite fuel : "<<this->Qtefuel
        << ", Quantite charge : " << this->Qtecharge << endl;
}

void Hybride::calculerConsommationTotale(float distance)
{
    cout << "--- Calcul d energie pour voiture Hybride ---" << endl;
    Classic::Calculfuel(distance / 2);      // moitié en fuel
    Electrique::CalculCharge(distance / 2);     // moitié en électrique
}

Hybride::~Hybride()
{
    cout << "Call for Hybride distructor" << endl;
}
