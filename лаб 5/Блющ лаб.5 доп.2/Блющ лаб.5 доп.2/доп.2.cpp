#include <iostream>														
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	int a, b, r, s, p, q, S1, S2, S3;
	cout << "Введите a и b:";
	cin >> a >> b;
	cout << "Введите r и s:";
	cin >> r >> s;
	cout << "Введите p и q:";
	cin >> p >> q;
	S1 = a * b;
	S2 = p * q;
	S3 = r * s;
	if (p <= a && r <= a && p > 0 && a > 0 && r > 0 && (p + r) <= a) {
		if (q <= b && s <= b && q > 0 && b > 0 && s > 0 && (q + s) <= b)
		{
			S1 = a * b;
			S2 = p * q;
			S3 = r * s;
			if ((S2 + S3) > S1) {
				cout << "Дома слишком большие";
			}
			else
			{
				cout << "Дома влазят" << endl;
				cout << "Площадь участка:" << S1 << endl;
				cout << "Площадь дома (p,q):" << S2 << endl;
				cout << "Площадь дома (r,s):" << S3 << endl;
			}
		}
		else {
			cout << "Введите новые размеры";
		}
	}
}