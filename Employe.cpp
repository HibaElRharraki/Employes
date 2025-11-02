#include "Employe.h"
#include "Responsable.h"
#include "Commercial.h"
float Employe::compteur = 0;
float Employe::salaireDeBase = 3000.50;
Employe::Employe(string n, float i): nom(n), indice(i)
{
	this->matricule = ++compteur;
	cout<<"construction de l'employe: " <<endl;
}

void Employe::afficher() const
{
	
	cout << "Matricule:" << this ->matricule << endl;
	cout << "Nom:" << this ->nom << endl;
	cout << "Indice:" << this ->indice << endl;
	cout<<"Salaire:"<< this->calculerSalaire() << endl;
	cout<<"--------------------"<<endl;
}



float Employe::calculerSalaire() const
{
	 return this->indice* salaireDeBase;
}



Employe::~Employe()
{
	cout<<"destruction de l'employe: "<< this->nom <<endl;
}
