#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "russian");
	int m, o = 0;

	for (int i = 0; i < 3; i++)
	{
		cout << "Введите число: ";
		cin >> m;
		if (m < 0)
		{
			o++;
		}
		
			
	}
	cout << "Количество отрицательных чисел:" << o;
}