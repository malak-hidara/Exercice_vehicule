#pragma once
#include "Classic.h"
#include"Electrique.h"
class Hybride :public Classic,public Electrique
{

public:
	Hybride(string, string, string, string, int, float, float);
	void display()const override;
	void calculerConsommationTotale(float);
	~Hybride();
};

