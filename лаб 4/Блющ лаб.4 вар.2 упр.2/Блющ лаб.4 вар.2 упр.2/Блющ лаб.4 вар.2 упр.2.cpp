#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "Russian");
	double x, y, m;
	cout << "Введите значение= "; cin >> m;
	// первая часть вычислений 
	x = (m + 5) / 2;
	// вторая часть вычислений 
	y = x - 5;
	cout << "Первая часть= " << x << endl;
	cout << "Вторая часть= " << y;

}
