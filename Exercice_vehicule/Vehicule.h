#pragma once
#include <iostream>
using namespace std;
class Vehicule
{

protected:
	string Matricule;
	string Model;
	string Marque;
	string Moteur;
public:
	Vehicule(string, string, string, string);
	virtual void display()const=0;
	~Vehicule();
};

