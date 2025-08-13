#include "fraction.h"

Fraction::Fraction()
{
	num = 1;
	den = 1;
}

Fraction::Fraction(const int numerator, const int denominator)
{
	if (denominator == 0)
	{
		throw std::runtime_error("Denominator cannot be zero.");
	}

	num = numerator;
	den = denominator;
}

Fraction::~Fraction() {}

int Fraction::getNum()const
{
	return num;
}

int Fraction::getDen()const
{
	return den;
}

void Fraction::setNum(const int numerator)
{
	num = numerator;
}

void Fraction::setDen(const int denominator)
{
	if (denominator == 0)
		throw std::runtime_error("Denominator cannot be zero.");
	den = denominator;
}

void Fraction::reduce()
{
	if (num == 0)
	{
		den = 1;
		return;
	}

	const int divisor = gcd();
	num /= divisor;
	den /= divisor;
}

int Fraction::gcd()const
{
	int gcd = 1;
	int absNum = abs(num);
	int absDen = abs(den);
	for (int i = 2; i <= (absNum < absDen ? absNum : absDen); i++)
	{
		if (absNum % i == 0 && absDen % i == 0)
		{
			gcd = i;
		}
	}
	return gcd;
}

double Fraction::asDouble()const
{
	return (1.0 * num) / den;
}

std::string Fraction::toString()const
{
	return std::to_string(num) + "/" + std::to_string(den);
}
