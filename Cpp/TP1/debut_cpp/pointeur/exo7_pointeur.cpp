#include<iostream>
using namespace std;

int main() {
	int nombre, * ptr1, * ptr2;

	ptr1 = &nombre;
	*ptr1 = 10;

	cout << "la variable nombre vaut:" << nombre << endl;
	ptr2 = ptr1;
	*ptr2 = 3346;
	cout << "la variable nombre vaut mtn :" << nombre << endl;

	return 0;
}