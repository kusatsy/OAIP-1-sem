#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	int a, b, c, s;
	cout << "¬ведите a:" << endl;
	cin >> a;
	cout << "¬ведите b:" << endl;
	cin >> b;
	cout << "¬ведите c:" << endl;
	cin >> c;
	if (a % 5 == 0 && b % 5 == 0 && c % 5 == 0)
	{
		s = a + b + c;
		cout << "—умма:" << s << endl;
	}
	else{
		cout << "Error";
	}
}