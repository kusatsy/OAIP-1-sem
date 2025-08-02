#include <iostream>
#include <cmath>

using namespace std;
int main()
{
	setlocale(LC_ALL, "RU");
	int n;
	cout << "¬ведите n:";
	cin >> n;
	int a;
	int sum = 0;

	for (int i = 0; i < n; i++)
	{
		cin >> a;
		if (a%2==0)
		{
			sum = sum + a;
		}
	}
	cout << "—умма:" << sum;
	return 0;
}