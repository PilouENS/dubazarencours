#include<iostream>
#include<string>

using namespace std;

string romains(int n) {
	string resultat;

	int numerique[] = { 100, 90, 50, 40, 10, 9, 5, 4, 1 };
	string romains[] = { "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I" };

	while (n > 0) {
		for (int i = 0; i < 9; i++) {
			if (n >= numerique[i]) {
				n -= numerique[i];
				resultat += romains[i];
				continue;
			}
		}
	}

	return resultat; 
}