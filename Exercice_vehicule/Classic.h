#pragma once
#include "Voiture.h"
class Classic :public virtual Voiture
{
protected:

	float Qtefuel;

public:

	Classic(string, string, string, string, int, float);
	 void display()const override;
	 void Calculfuel(float);
	~Classic();
};

