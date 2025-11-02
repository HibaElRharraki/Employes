#include "Personnel.h"

Personnel::Personnel(int c)
{
	this->capacite = c;
	this->employes = new Employe * [this->capacite];
	nbEmployes = 0;
}
void Personnel::ajouterEmploye(Employe* e)
{
	if (nbEmployes < capacite)
		this->employes[nbEmployes++] = e;
}

float Personnel::sommeSalaires() const
{
	float total = 0;
	for (int i = 0; i < nbEmployes; i++){
		total=total+this->employes[i]->calculerSalaire();
	}
	return total;
}
Personnel::~Personnel()
{
	delete[] this->employes;
	this->employes = nullptr;
}



