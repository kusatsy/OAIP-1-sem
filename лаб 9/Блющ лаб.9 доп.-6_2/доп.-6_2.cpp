#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "Ru");
	double a = 5, b = 11, n = 200, s, h, x, s1 = 0, s2 = 0, i = 1;
	h = (b - a) / (2 * n);
	x = a + 2 * h;
	for (i; i < n; i++)
	{
		s2 = s2 + exp(x) + 6;
		x = x + h;
		s1 = s1 + exp(x) + 6;
		x = x + h;
	}
	s = (h / 3) * (exp(a) + 6 + 4 * exp(x + h) + 6 + 4 * s1 + 2 * s2 + exp(b) + 6);
	cout << "Результат:" << s;
}