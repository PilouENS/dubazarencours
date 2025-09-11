#include<iostream>
using namespace std;

int gregorien(int n) {
	if (n > 1582)
		if (n % 4 == 0)
			if (n % 100 == 0)
				// année séculaire 
				if (n % 400 == 0)
					return 1;
				else
					return 0;
			else
				return 1;
		else
			return 0;
	else 
		return -1;
	
}