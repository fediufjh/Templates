/*
Jaxon Finkelstein
4/15/26
CIS 1202 K01
V1.2
Templates
*/

#include "UtilitiesFinkelstein.h" //personal utilities file

template <typename T> //prototyping functions
T half(T);
int half(int);

int main() {
	double a = 7.0; //initialize variables
	float b = 5.0f;
	int c = 3;

	cout << half(a) << endl; //double passed to half (generic template function)
	cout << half(b) << endl; //float passed to half (generic template function)
	cout << half(c) << endl; //int passed to half (explicitly specified)

	endProgram(); //utilities function that gracefully exits the program
}

template <typename T> //generic type template used for double & float
T half(T number) { //T can be either double or float, return value & parameter are the same type
	return number / 2.0; //half of the number is returned, round function not necessary
}

int half(int number) { //explicitly defined function, return value & parameter are both int
	return round(static_cast<double>(number) / 2.0); //round function is used in this case, static_cast to double is used because round expects a floating-point type rather than an int
}
