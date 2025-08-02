#include <iostream>
void main()
{
	double x = 1.3e-4, y, z, n = 2, b = -0.12;
	z = 1 / (x - 1) + sin(x) - sqrt(n);
	y = (exp(-b) + 1) / 2*z;
	std::cout << "z=" << z;
	std::cout << "y=" << y;
}