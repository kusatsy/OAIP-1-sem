#include <iostream>
int main()
{
	double a = 1.5, d = 0.5e-8, c = 10, t, y;
	t= (d * c + a * sqrt(c - 1));
	y = (0.5 * t) / d + exp(a);
	std::cout << "t= " << t;
	std::cout << "y=" << y;
}