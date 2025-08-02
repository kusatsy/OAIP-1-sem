#include <iostream>
int main()
{
	double w, y, z = 0.05e-5, m = 6;
	y = cos(5*m) / pow(sin(0.4*m), 2);
	w = 4 * z * y - (7 * exp(-2 * y));
	std::cout << "y=" << y;
	std::cout << "w=" << w;
}