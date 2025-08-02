#include <iostream>
#include <ctime>
using namespace std;

void main()
{
	setlocale(LC_CTYPE, "ru");
	const int size = 999;
	int i, n, A[size],max=0,*pk;
	cout << "Введите размер массива:";
	cin >> n;
	srand((unsigned)time(NULL));
	for (pk=A;pk<A+n;pk++)
	{
		*pk = rand() % 99;
		cout << *pk << endl;
	}
	cout << endl;
	for (i = 1; i < n; i++)
	{
		if (A[i] > A[max])
			max = i;
	}
	cout << "Максимальный элемент " << A[max] << endl;
}