#pragma once
#include<iostream>
#include "Compte.h"
#include "Date.h"
using namespace std;
class Client
{
private:
	string nom;
	string prenom;
	string cin;
	//Compte* compte;
	Compte& compte;
	Date naissance;
	public:
	//Client(string nom, string prenom, string cin, Compte* c, Date d);
	Client(string nom, string prenom, string cin, Compte& c, Date d);
	void afficher()const;
};