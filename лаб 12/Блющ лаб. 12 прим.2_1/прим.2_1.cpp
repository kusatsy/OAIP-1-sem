#include <iostream>
using namespace std;

void main()
{
	setlocale(LC_CTYPE, "ru");
	int a = 9;
const int* pa = &a;
 // ошибка (нельзя менять значение переменной а)
int b = 20;
pa = &b;
cout << "Место памяти: " << pa<<endl	;
cout << "Значение указателя:" << *pa;
 }