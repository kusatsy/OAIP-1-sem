#include <iostream>
#include <stdio.h>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	float b = -0.05, a = 1.72, i = -5, d, z;
	do {
		if(i>3*b){
			d = a + b * i;
		}
		else {
			d = tan(b) - a * i;
		}
		z = (d * a / 4) / (3 * a * b - exp(1 + d) / 100);
		i = i + 2;
	} while (i <= 5);
	cout << "Значение d:" << d << endl;
	cout << "Значение z:" << z;
}