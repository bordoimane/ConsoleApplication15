#pragma once
#include<iostream>
using namespace std;

class Date
{
private:
	int jour;
	string mois;
	int annee;
public:
	Date(int j, string m, int a);
	void afficher()const;
};