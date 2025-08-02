#include <iostream>
#include <cmath>
#include <conio.h>
using namespace std;
void main()
{
	setlocale(LC_CTYPE, "ru");
	int n=0, res, x=0;
	float a, sum = 0, p = 1;
	const int size = 4;
	for (int i = 0; i < size; i++) {
		cout << "Введите a:" << i << endl;
		cin >> a;
		sum = sum + pow(a,2);
		p = p * a;
	}
	cout << "Введите число:" << n << endl;
	cin >> n;
	res = 1;
	for (x = 1; x <= n; x++) {
		res = res * x;
	}
	cout << "Факториал:" << res << endl;
	cout << "Сумма:" << sum << endl;
	cout << "Произведение:" << p << endl;
}