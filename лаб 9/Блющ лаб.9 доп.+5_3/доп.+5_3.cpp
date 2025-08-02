#include <iostream>
using namespace std;
/*x^3+3x-1*/
int main()
{
	setlocale(LC_CTYPE, "ru");
	double a = -1000, b = 1000, e = 1e-4, x;
	while (abs(a - b) > 2 * e)
	{
		x = (a + b) / 2;
		if ((pow(x,3)+3*x-1)*(pow(a,3)+3*a-1)<=0)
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