#include "calculator.h"

int Calculator::Add (double a, double b)
{
	return a + b + 0.5;
}

int Calculator::Sub (double a, double b)
{
	return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
	return a * b + 0.5;
}

int Calculator::Add3 (double a, double b, double c)
{
	return a + b + c;
}

int Calculator::Add4(double a, double b, double c, double d)
{
	return a + b + c + d;
}
