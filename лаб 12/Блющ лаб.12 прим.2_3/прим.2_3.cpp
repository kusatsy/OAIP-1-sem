#include <iostream>
using namespace std;


void main()
{
setlocale(LC_CTYPE, "ru");
int a = 99, *pb;
const int* const pa = &a;
int b = 44;
pb = &b; 
cout << "Указатель a:" << *pa<<"///// "<<"Место в памяти:"<<pa<< endl;
cout << "Указатель b:" << *pb<<"/////"<< "Место в памяти:" << pb << endl;

}