#include "Date.h"
#include "Compte.h"
#include "Client.h"

Date::Date(int j, string m, int a) : jour(j), mois(m), annee(a)
{
}

 Compte::Compte(int num, double sol, string div) : numcompte(num), solde(sol), devis(div)
{
}

 Client::Client(string nom, string prenom, string cin, Compte& c, Date d) 
	 :nom(nom), prenom(prenom), cin(cin), compte(c), naissance(d)
{
}
/*Client::Client(string nom, string prenom, string cin, Compte* c, Date d) 
	 :nom(nom), prenom(prenom), cin(cin), compte(c), naissance(d)
{
}
*/  

void Client::afficher() const
{
	cout << "nom:" << this->nom << endl;
	cout << "prenom:" << this->prenom << endl;
	cout << "compte:"; this->compte.afficher();
	cout << "date de naissance:";
	this->naissance.afficher();
}

void Date::afficher() const
{
	cout << "Date: " << this->jour << " " << this->mois << " " << this->annee << endl;
}

 

void Compte::afficher() const
{
	cout << "Numéro de compte: " << this->numcompte;
	cout << "Solde: " << this->solde;
	cout << "Devise: " << this->devis<<endl;
}
