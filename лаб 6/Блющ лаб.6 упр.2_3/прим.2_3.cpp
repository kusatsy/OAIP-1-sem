#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	double i = 2;
	float n, y, z, b = 8.5, a = 2e-3;
	while (i<3) 
	{
		for (int n = 0; n<=4; n++) 
		{
			cout << "Введите n:" << endl;
			cin >> n;
			y = sqrt(i * b - pow(b, 2) * a);
			z = y * tan(n /4) - exp(1 + b);
			cout << "Вывод значения y:" << y << endl;
			cout << "Вывод значения z:" << z << endl;
		}
		i = i + 0.5;
	}
	return 0;
}