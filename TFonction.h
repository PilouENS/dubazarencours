#ifndef TFONCTION_H
#define TFONCTION_H


#include <iostream>
using namespace  std;

struct TFonction {
	int N;			// nombre de valeurs
	float T;			// pas d'échantillonnage
	float* valeurs; // tableau des valeurs
};

// Pour creer une nouvelle fonction
TFonction* CreerFonction(int N, float T);

//Pour détruire une fonction existante
void DetruireFonction(TFonction* f);

//Obteniur le pas d'echantillonage T d'une TFonction
float ObtenirPas(TFonction* f);

//Obtenir la i-ème composante de la fonction
float ObtenirComposante(TFonction* f, int i);

//modifier le pas T
void ChangePas(TFonction* ptrF, float newT);

//modifier la i-ème valeur de la fonction 
int ChangeComposante(TFonction* f, int i, float newValeur);

//calcul de l'integral d'un objet Tfonction via la méthode des trapèzes
float CalculIntegrale(TFonction* ptrF);

//compte le nombre de passage par zero de la fonction en 
//considérant la fctn non nulle à l'origine
//ne compte que les passages, pas les touches à zéro
int PassageParZero(TFonction* ptrF);


#endif // !TFONCTION_H



