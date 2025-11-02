#pragma once
#include "Employe.h"
class Commercial : public Employe
{
private:
	int ventes;
	float Taux;
public:
	Commercial(string, float, float);
	float calculerSalaire() const ;
	void afficher()const;
	void mventes(int v);
	~Commercial();

};

