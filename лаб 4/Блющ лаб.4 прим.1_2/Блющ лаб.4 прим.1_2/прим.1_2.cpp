#include <iostream>

int main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	int t;
	cout << "Введите целое число=";
	cin >> t;
	cout << "t=" << t << endl;
	cout << "Тип Размер в байтах" << endl;
	cout << "int: " << sizeof(int) << endl;
	cout << "char: " << sizeof(char) << endl;
	cout << "float: " << sizeof(float) << endl;
	cout << "double: " << sizeof(double) << endl;
	float f;
	cout << "Введите число с плавающей точкой: ";
	cin >> f;
	cout << "Вы ввели число с плавающей точкой: " << f << endl;
	bool b;
	cout << "Введите 1 для True или 0 для False: ";
	int b1;
	cin >> b1;
	b = (b1 != 0);
	cout << "логическое значение: " << (b ? "True" : "False") << endl;

	// sizeof определяет размер объекта в байтах
}