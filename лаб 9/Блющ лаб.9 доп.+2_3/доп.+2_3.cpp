#include <iostream>
using namespace std;
/*e^x-3-1/x*/
int main()
{
	setlocale(LC_CTYPE, "ru");
	double a = -1000, b = 1000, e = 1e-4, x;
	while (abs(a - b) > 2 * e)
	{
		x = (a + b) / 2;
		if ((exp(x)-3-(1/x)) * (exp(a)-3-(1/x)) <= 0)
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