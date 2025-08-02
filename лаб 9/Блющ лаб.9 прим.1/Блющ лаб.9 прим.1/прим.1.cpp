#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "Ru");
	double a=4, b=7, n=200,s=0,h,x;
	x = a;
	h = (b - a) / n;
	while (x < (b - h))
	{
		s = s + h * (pow(cos(x),3) + pow(cos(x+h),3)) / 2;
		x = x + h;
	}
	cout << "Результат:" << s;
}