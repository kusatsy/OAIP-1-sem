#include <iostream>
using namespace std;


void main()
{
	setlocale(LC_CTYPE, "ru");
	int a = 99, *pb;
int* const pa = &a;
int b = 44;
pb = &b; // ошибка (константный указатель мен€ть нельз€)
*pa = 12;
cout << "”казатель pa(1-значение, 2-пам€ть):" << "1)" << *pa << ";" << "2)" << pa<<endl;
cout << "”казатель pb(1-значение, 2-пам€ть):" << "1)" << *pb << ";" << "2)" << pb;
}