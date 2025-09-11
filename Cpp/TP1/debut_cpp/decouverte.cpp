#include"expo.h"
#include"romains.h"
#include"gregorien.h"
#include <iostream>
#include <string>
using namespace std;

int Change_to_main() {
	int choix;
	cout << "tu veux lancer quoi ? (expo = 1) (chiffre romain = 2) " << endl;
	cin >> choix;

	switch (choix) {
	case 1:
	{
		int base;
		cout << "Entrez une base (float) : ";
		cin >> base;
		float resulat = expo(base, 100);
		cout << "exp (" << base << ") = " << resulat << endl;
		break;
	}

	case 2:
	{
		int n;
		cout << "quel nombre veut-tu traduire en chiffre t ?" << endl;
		cin >> n;
		string resultat = romains(n);
		cout << n << " en chiffre rommain donne : " << resultat << endl;
				
		break;
	}

	case 3:
	{
		int n;
		cout << "annee ? " << endl;
		cin >> n;
		cout << gregorien(n) << endl;
		break; 
	}
	default:
	{cout << "choix invalide" << endl; }

	}
	return 0;
}