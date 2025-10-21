#include"Compte.h"
#include"Date.h"
#include"Client.h"
#include <iostream>
 int main(){
  Date* d=new Date(1, "Janvier", 2005);
  d->afficher();
  Compte *c=new Compte(1, 1000.0, "EUR");
  c->afficher();
  cout <<endl;
  //Client *C=new Client("bordo", "imane", "CIN123456", *c, *d);//passage par adresse
  Client* C = new Client("bordo", "imane", "CIN123456", *c,*d);//passage par refrence
  C->afficher();
  delete c;
  delete C;
  delete d;
  return 0;
 }