#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	double n = 2, i = 1;
	float a = 2e-3, b = 8.5, z, y;
	while (i < 3) {
		y = sqrt(i * b - pow(b, 2) * a);
		z = y * tan(n / static_cast<float>(4)) - exp(1 + b);
		cout << "Вывод значения i:" << i << endl;
		cout << "Вывод значения y:" << y << endl;
		cout << "Вывод значения z:" << z << endl;
		i = i + 0.5;
	}
	return 0;
}