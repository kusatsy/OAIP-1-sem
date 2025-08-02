#include <iostream>
using namespace std;

int main()
{
	setlocale(LC_CTYPE, "ru");
	double a=-1000, b=1000, e = 1e-4, x;
	while (abs(a - b) > 2 * e)
	{
		x = (a + b) / 2;
		if (((cos(x) + x - 7) * (cos(a) + a - 7)) <= 0)
		{
			b = x;
		}
		else
		{
			a = x;
		}
	}
	cout << "Результат:" << x;
}