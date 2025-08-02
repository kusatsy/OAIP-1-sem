#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "RU");
	int n;
	cout << "Введите размер:";
	cin >> n;
	int* numbers = new int[n];
	int num = 0;

	for (int i = 0; i < n; i++)
	{
		cin >> numbers[i];
		if (numbers[i] < 0)
		{
			num = i + 1;
		}
	}
	cout << "Номер:" << num;
	delete[]numbers;
}