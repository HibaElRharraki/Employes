#include"Employe.h"
#include"Responsable.h"
#include"Commercial.h"
#include <iostream>
#include"Personnel.h"

int main()
{
    Employe e1("khalil",  5.2);
    Employe e2("salim",  4.8);
  /*  e1.afficher();*/
    Responsable r1("Ahmed", 6, 3);
    r1.ajoutersubordonne(&e1);
    r1.ajoutersubordonne(&e2);
    r1.afficher();
    Commercial c1 ("Yassine", 4.5, 0.03);
    c1.mventes(5000);
    c1.afficher();
    Personnel p1(5);
    p1.ajouterEmploye(&e1);
    p1.ajouterEmploye(&e2);
    p1.ajouterEmploye(&r1);
    p1.ajouterEmploye(&c1);
    cout << "La somme des salaires est : " << p1.sommeSalaires() << endl;

    

}

