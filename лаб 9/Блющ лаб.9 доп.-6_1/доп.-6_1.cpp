#include <iostream>
#include <cmath>
/*e^x+6*/
using namespace std;
int main()
{
	setlocale(LC_ALL, "Ru");
	double a = 5, b = 11, n = 200, s = 0, h, x;
	x = a;
	h = (b - a) / n;
	while (x < (b - h))
	{
		s = s + h * (exp(x)+6 + exp(x+h)+6) / 2;
		x = x + h;
	}
	cout << "Результат:" << s;
}