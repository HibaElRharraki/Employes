#pragma once
#include<iostream>
using namespace std;
class Employe
{
private:
	string nom;
	static float compteur;
	static float salaireDeBase;
	int matricule;
	float indice;
public:
	Employe(string, float);
	void afficher() const;
	float calculerSalaire() const;
	~Employe();

};

