#include <iostream>
int main()
{
	double x = 2e-4, y = -2, z, u, c = 1.4;
		z = exp(c*x) / (y + 3);
	u = sqrt(pow(z, 3) - 0.1 * z);
	std::cout << "z=" << z;
	std::cout << "u=" << u;
}