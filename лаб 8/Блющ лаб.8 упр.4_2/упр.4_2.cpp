#include <iostream>
#include <cmath>
using namespace std;
void main()
{
	setlocale(LC_CTYPE, "ru");
	int i = 1;
	float y, min = 9999, t = 0, q = 1;
	for (int n = 6; i < n; i++)
	{
		cout << "Введите y:" << i << endl;
		cin >> y;
		if (y<min)
		{
			t = y;
		}
		q *= y + t;
	}
	cout << "Ответ:" << q;
}