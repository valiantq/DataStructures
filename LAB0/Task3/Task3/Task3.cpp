#include <iostream>

using namespace std;

double GetPower(double base, int exponent)
{
	double res = base;
	for (int i = 1; i < exponent; i++)
	{
		res *= base;
	}
	return res;
}

void DemoGetPower(double base, int exponent)
{
	cout << base << " ^ " << exponent << " = " <<
		GetPower(base, exponent) << endl;
}

void RoundToTens(int& value)
{
	int remainder = value % 10;
	value /= 10;
	value *= 10;
	if (remainder >= 5)
	{
		value += 10;
	}
	else if (remainder <= -5)
	{
		value -= 10;
	}
}

void DemoRoundToTens(int& value)
{
	int oldValue = value;
	RoundToTens(value);
	cout << "For " << oldValue << " result is: " << value << endl;
}

int main()
{
	DemoGetPower(2, 8);
	DemoGetPower(3, 6);
	DemoGetPower(-2, 5);
	DemoGetPower(-2, 10);

	cout << endl;

	int num1 = 169;
	int num2 = 881;
	int num3 = -169;
	int num4 = -881;
	int num5 = 0;

	DemoRoundToTens(num1);
	DemoRoundToTens(num2);
	DemoRoundToTens(num3);
	DemoRoundToTens(num4);
	DemoRoundToTens(num5);
}
