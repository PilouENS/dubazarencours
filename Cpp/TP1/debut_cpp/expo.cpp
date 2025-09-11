#include <iostream>
#include<cmath>
using namespace std;

float expo(float x, int N=100) {
	float result = 0;
	for (int i = 0; i < N; i++) {
		result += pow(x, i) / tgamma(i + 1);
	}
	return result;
}
