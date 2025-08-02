#include <iostream>
void main()
{
	setlocale(LC_CTYPE, "Russian");
	float x, y, z, mx;
	printf("Введите x: "); scanf_s("%f", &x);
	printf("Введите y: "); scanf_s("%f", &y);
	printf("Введите z: "); scanf_s("%f", &z);
	mx = x;
	if (mx < y) mx = y;
	if (mx < z) mx = z;
	printf("Максимальное число=%f \n", mx);
}