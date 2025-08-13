#include <iostream>
#include "fraction.h"

int main()
{

	Fraction fraction(-18, 14);
	std::cout << fraction.gcd() << "\n";
	std::cout << fraction.asDouble() << "\n";
	std::cout << fraction.toString() << "\n";
	fraction.reduce();
	std::cout << fraction.toString() << "\n";

	return 0;
}