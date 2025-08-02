#include <iostream>
int main()
{
	int a=0, b, sum=0;
	while (a < 200) {
		if (a % 3) {
			sum = sum + a;
		}
		a += 1;
	}
	std::cout << "sum=" << sum;
}