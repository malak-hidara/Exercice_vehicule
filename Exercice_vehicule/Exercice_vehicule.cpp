// Exercice_vehicule.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Vehicule.h"
#include"Voiture.h"
#include"Classic.h"
#include"Electrique.h"
#include"Hybride.h"
using namespace std;
int main()
{
    cout << "=== TEST DES CLASSES VEHICULES ===" << endl << endl;
    Classic* c1 = new Classic("123AB45", "Clio", "Renault", "Essence", 4, 40);
    c1->display();
    c1->Calculfuel(200);
    cout << endl;
    cout << "_____________________________________________________________________________________________________" << endl;
    Electrique* e1=new Electrique("456CD78", "Model 3", "Tesla", "Electrique", 4, 80);
    e1->display();
    e1->CalculCharge(300);
    cout << endl;
    cout << "______________________________________________________________________________________________________" << endl;
    Hybride* h1=new Hybride("789EF99", "Prius", "Toyota", "Hybride", 4, 40, 20);
    h1->display();
    h1->calculerConsommationTotale(400);
    cout << endl;
    cout << "______________________________________________________________________________________________________" << endl;
    delete c1;
    delete e1;
    delete h1;
    cout << "=== Fin du programme ===" << endl;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
