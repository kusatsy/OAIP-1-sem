#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "Russian");
	int x_1, x_2, dx, x_11, x_22;
	printf("Введите 1-ую переменную \n");
	cin >> x_1;
	x_11 = x_1;
	printf("\n Введите 2-ую перемнную\n");
	cin >> x_2;
	x_22 = x_2;
	printf("\n Введите доп. перемнную\n");
	cin >> dx;
	x_1 = x_1 * dx;
	x_2 = x_2 * dx;
	printf("\nИмзененные переменные с помощью доп. переменной\n");
	cout << x_1 << " " << x_2;
	printf("\nИзмененные переменные без помощи доп. переменной\n");
	x_11 = x_11 * 5;
	x_22 = x_22 * 9;
	cout << x_11 << " " << x_22;
}