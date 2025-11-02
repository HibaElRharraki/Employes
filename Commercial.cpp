#include "Commercial.h"

Commercial::Commercial(string n, float i, float t) :Employe(n,i),Taux(t)
{
	this->ventes = 0;
}
void Commercial::mventes(int v) {
	this->ventes = v;
}
Commercial::~Commercial()
{
}
float Commercial::calculerSalaire() const
{
		return Employe::calculerSalaire() + (this->ventes * this->Taux);
}
void Commercial::afficher()const
{
	cout << "----------------les informations du Commercial---------------" << endl;
	Employe::afficher();
	cout << "Ventes:" << this->ventes << endl;
	cout << "Taux:" << this->Taux << endl;
	cout<<"Salaire total : "<<calculerSalaire()<<endl;
	cout<<"-----------------------------------------------------"<<endl;

}