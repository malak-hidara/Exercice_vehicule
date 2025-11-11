#pragma once
#include "Voiture.h"
class Electrique : public virtual Voiture
{

protected:

	float Qtecharge;

public:

	Electrique(string, string, string, string, int, float);
	void display()const override;
	void CalculCharge(float);
	~Electrique();

};

