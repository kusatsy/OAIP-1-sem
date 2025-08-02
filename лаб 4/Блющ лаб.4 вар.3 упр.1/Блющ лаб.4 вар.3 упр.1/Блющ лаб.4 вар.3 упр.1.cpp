#include <iostream>
#include <iomanip>
int main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	char c, probel; probel = ' ';
	cout << "Введите символ, "; cin >> c;
	cout << setw(50) << setfill(probel) << probel;
	cout << setw(1) << setfill(c) << c << endl;
	cout << setw(49) << setfill(probel) << probel;
	cout << setw(3) << setfill(c) << c << endl;
	cout << setw(48) << setfill(probel) << probel;
	cout << setw(5) << setfill(c) << c << endl;
	cout << setw(47) << setfill(probel) << probel;
	cout << setw(7) << setfill(c) << c << endl;
	cout << setw(49) << setfill(probel) << probel;
	cout << setw(3) << setfill(c) << c << endl;
	cout << setw(46) << setfill(probel) << probel;
	cout << setw(9) << setfill(c) << c << endl;
	cout << setw(45) << setfill(probel) << probel;
	cout << setw(11) << setfill(c) << c << endl;
	cout << setw(44) << setfill(probel) << probel;
	cout << setw(13) << setfill(c) << c << endl;
	cout << setw(49) << setfill(probel) << probel;
	cout << setw(3) << setfill(c) << c << endl;
	cout << setw(49) << setfill(probel) << probel;
	cout << setw(3) << setfill(c) << c << endl;
}