#pragma once
#include "Employe.h"
class Responsable :public Employe
{
private:
	Employe** subordonnes;
	int nbsubordonnes;
public:
	Responsable(string, float, int);
	void ajoutersubordonne(Employe*);
	void affichersubordonnes() const;
	void afficher()const;
	~Responsable();


};

