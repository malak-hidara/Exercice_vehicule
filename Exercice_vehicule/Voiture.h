#pragma once
#include "Vehicule.h"
#include <iostream>
using namespace std;
class Voiture :public Vehicule
{
protected:
	int nbPortes;

public:

	Voiture(string, string, string, string, int);
	~Voiture();
};

