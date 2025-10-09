#include <iostream>

using namespace std;

void BreakPoints()
{
    double add = 1.0;
    double sum = 0.0;
    for (int i = 0; i < 10; i++)
    {
        sum += add * i;
        add *= 1.1;
    }
    cout << "Total sum is " << sum << endl;
}

void BreakPoints2()
{
	double add = 1.0;
	double sum = 0.0;
	for (int i = 0; i < 1000; i++)
	{
		// asdsad
		sum += add * i;
		if (i % 3 == 0)
		{
			add *= 1.1;
		}
		else
		{
			add /= 3.0;
		}
	}
	cout << "Sum is " << sum << endl;
}

int main()
{
    BreakPoints();
	BreakPoints2();
}

// sum1: {0, 1, 2, ... 9}

// sum2 = 3.2624579394327844