#ifndef FRACTION_H
#define FRACTION_H

#include <string>
#include <stdexcept>

class Fraction
{

private:
	int num;
	int den;

public:
	Fraction();
	Fraction(const int numerator, const int denominator);
	~Fraction();
	int getNum()const;
	int getDen()const;
	void setNum(const int numerator);
	void setDen(const int denominator);
	void reduce();
	int gcd()const;
	double asDouble()const;
	std::string toString()const;

};

#endif
