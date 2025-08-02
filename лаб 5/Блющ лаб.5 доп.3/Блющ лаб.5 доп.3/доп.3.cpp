#include <iostream>														
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	int a, b, c, r, s, t, S1, S2;
	cout << "¬ведите a,b,c:";
	cin >> a >> b >> c;
	cout << "¬ведите r,s,t:";
	cin >> r >> s >> t;
	S1 = a * b * c;
	S2 = r * s * t;
	if (a<=r && b<=s && c<=t && a>0 && b>0 && c>0 && r>0 && s>0 && t>0) {
			S1 = a * b * c;
			S2 = r * s * t;
			if (S1 > S2) {
			}
			else
			{
				cout << "посылка влазит" << endl;
				cout << "размер посылки(a,b,c):" << S1 << endl;
				cout << "размер посылки (r,s,t):" << S2 << endl;
			}
		}
		else {
		cout << "посылка слишком больша€" << endl;
			cout << "¬ведите новые размеры";
		}
	}