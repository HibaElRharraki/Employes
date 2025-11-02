#pragma once
#include"Employe.h"
class Personnel
{
private:
	Employe** employes;
	int nbEmployes;
	int capacite;
public:
	Personnel(int);
	void ajouterEmploye(Employe*);
	float sommeSalaires() const;
	~Personnel();


};

