#pragma once
#include<iostream>
using namespace std;
class Compte
{private:
	int numcompte;
	double solde;
	string devis;
public:
	 Compte(int, double, string);
	void afficher()const;
}; 

