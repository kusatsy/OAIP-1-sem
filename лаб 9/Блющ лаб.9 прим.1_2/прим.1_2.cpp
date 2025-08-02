#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "Ru");
	double a = 4, b = 7, n = 200, s, h, x,s1=0,s2=0,i=1;
	h = (b - a) / (2*n);
	x = a + 2 * h;
	for(i;i<n;i++)
	{
		s2 = s2 + pow(cos(x), 3);
		x = x + h;
		s1 = s1 + pow(cos(x), 3);
		x = x + h;
	}
	s = (h / 3) * (pow(cos(a), 3) + 4 * pow(cos(a + h), 3) + 4 * s1 + 2 * s2 + pow(cos(b), 3));
	cout << "Результат:" << s;
}