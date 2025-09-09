#include<cmath>
#include <iostream>
#include "main.h"
#include "TFonction.h"

using namespace std;


int main()
{
	int N = 50; float T = 0.12567;
	TFonction* f1;
	f1 = CreerFonction(N, T);

	for (int i=0; i < N; i++) {
		ChangeComposante(f1, i, cos(i*f1->T));
		cout << f1->valeurs[i] << endl; 
	}

	cout << "N=" << f1->N << " ; T=" << f1->T << endl;
	cout << "Integrale de f1 = " << CalculIntegrale(f1) << endl;
	cout << "Nb de passage a zero sur [0;" << (f1->N * f1->T) << "] = " << PassageParZero(f1) << endl;
	DetruireFonction(f1);
	return 0;	
}