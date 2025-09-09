#include "TFonction.h"

TFonction* CreerFonction(int N, float T) {
	TFonction* ptrFonction = new TFonction;
	(*ptrFonction).N = N;
	(*ptrFonction).T = T;
	(*ptrFonction).valeurs = new float[N];

	return ptrFonction; 
}	

void DetruireFonction(TFonction* ptrF) {
	delete[] (ptrF->valeurs);
	delete ptrF;
}

float ObtenirPas(TFonction* ptrF) {
	return ptrF->T; 
}

float ObtenirComposante(TFonction* ptrF, int i) {
	return ptrF->valeurs[i];
}

void ChangePas(TFonction* ptrF, float newT) {
	ptrF->T = newT;
}

int ChangeComposante(TFonction* ptrF, int i, float newValeur) {
	if (i <0 || i>=(ptrF->N)) return 0;
	ptrF->valeurs[i] = newValeur;
	return 1;
}

float CalculIntegrale(TFonction* ptrF) {
	float I=0;
	for (int i = 0; i < (ptrF->N) - 1; i++) {
		I += 0.5 * ((ptrF->valeurs[i + 1] + ptrF->valeurs[i]) * (ptrF->T));
	}
	return I;
}

int PassageParZero(TFonction* ptrF) {
	int compt = 0;
	for (int i = 0; i < (ptrF->N) - 1; i++) {
		if ((ptrF->valeurs[i] * ptrF->valeurs[i + 1]) < 0) compt++;
	}
	return compt;
}