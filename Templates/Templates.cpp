/*
Jaxon Finkelstein
4/15/26
CIS 1202 K01
V1.1
Templates
*/

#include "UtilitiesFinkelstein.h"

template <typename T>
T half(T);
int half(int);

int main() {
	double a = 7.0;
	float b = 5.0f;
	int c = 3;

	cout << half(a) << endl;
	cout << half(b) << endl;
	cout << half(c) << endl;

	endProgram();
}

template <typename T>
T half(T number) {
	return number / 2.0;
}

int half(int number) {
	return round(static_cast<double>(number) / 2.0);
}
