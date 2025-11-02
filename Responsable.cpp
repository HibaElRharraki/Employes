#include "Responsable.h"

Responsable::Responsable(string n, float i, int nb): Employe(n, i)
{
	this->nbsubordonnes = nb;
	this->subordonnes = new Employe * [this->nbsubordonnes];
	for(int i=0;i<nbsubordonnes;i++)
	{ 
		this->subordonnes[i] = nullptr;
	}
}

void Responsable::ajoutersubordonne(Employe* e)
{
    for (int i = 0; i < this->nbsubordonnes; i++)
	{
	    if (this->subordonnes[i] == nullptr){
		    this->subordonnes[i] = e;
			return;
												
		}
	}
}

void Responsable::affichersubordonnes() const
{
	
	for (int i = 0; i < this->nbsubordonnes; i++)
	{
		if (this->subordonnes[i] != nullptr) {
			this->subordonnes[i]->afficher();
		}
	}
	
}
void Responsable::afficher()const
{
	cout<<"--------------les informations du Responsable-------------" << endl;
	Employe::afficher();
	cout << "----Liste des subordonnes----" << endl;
	this->affichersubordonnes();
}

Responsable::~Responsable()
{
	delete[] this->subordonnes;
	this->subordonnes = nullptr;
}


