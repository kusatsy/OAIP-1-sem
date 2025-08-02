#include <iostream>
using namespace std;
int main() 
{
	int m, n, p,o=0;
	cout << "Введите m: ";
	cin >> m;
	for (int i = 0; i <= 3 ; i++)
	{
		cout << "Введите m: ";
		cin >> m;
		if (m < 0)
			o++;
	}
}