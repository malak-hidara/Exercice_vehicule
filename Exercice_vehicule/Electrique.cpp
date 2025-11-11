#include "Electrique.h"

Electrique::Electrique(string ma, string mo, string mar, string mot, int i, float a):Voiture(ma,mo,mar,mot,i),Qtecharge(a)
{
	cout << "Call for Electrique constructor" << endl;
}

void Electrique::display() const
{
    cout << "Matricule : " << this->Matricule
        << ", Model : " << this->Model
        << ", Marque : " << this->Marque
        << ", Moteur : " << this->Moteur
        << ", Nombre de portes : " << this->nbPortes
        << ", Quantite charge : " << this->Qtecharge<< endl;
}

void Electrique::CalculCharge(float distance)
{
    float conso = distance * 0.15; // 15 kWh pour 100 km
    if (conso > this->Qtecharge)
        cout << "Pas assez de charge pour ce trajet !" << endl;
    else {
        this->Qtecharge -= conso;
        cout << "Trajet de " << distance << " km effectue. "
            << "Charge consommee : " << conso << " kWh, "
            << "Charge restante : " << this->Qtecharge << " kWh" << endl;
    }
}

Electrique::~Electrique()
{
    cout << "Call for Electrique distructor" << endl;
}
