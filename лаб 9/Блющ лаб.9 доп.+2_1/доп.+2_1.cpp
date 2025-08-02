#include <iostream>
#include <cmath>
/*е^x+2*/
using namespace std;
int main()
{
	setlocale(LC_ALL, "Ru");
	double a = 2, b = 3, n = 200, s = 0, h, x;
	x = a;
	h = (b - a) / n;
	while (x < (b - h))
	{
		s = s + h * (exp(x)+2 + exp(x + h)+2) / 2;
		x = x + h;
	}
	cout << "Результат:" << s;
}