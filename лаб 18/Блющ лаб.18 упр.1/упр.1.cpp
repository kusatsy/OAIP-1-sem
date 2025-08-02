#include <iostream>
#include <cmath>
#include <functional>
using namespace std;

const double EPSILON = 0.001;


double yrav1(double x) {
    return pow(x, 3) + x - 3;
}

double yrav2(double x) {
    return pow(cos(x), 3);
}


double dihotom(function<double(double)> func, double a, double b, double epsilon) {
    double mid;
    while ((b - a) >= epsilon) {
        mid = (a + b) / 2;
        if (func(mid) == 0.0) {
            break;
        }
        else if (func(mid) * func(a) < 0) {
            b = mid;
        }
        else {
            a = mid;
        }
    }
    return mid;
}

int main() {
    setlocale(LC_CTYPE, "Russian");

    double a1, b1, a2, b2;

    cout << "Введите границы интервала для уравнения x^3 + x - 3 = 0: ";
    cin >> a1 >> b1;

    cout << "Введите границы интервала для уравнения cos^3(x) = 0: ";
    cin >> a2 >> b2;

    double root1 = dihotom(yrav1, a1, b1, EPSILON);
    double root2 = dihotom(yrav2, a2, b2, EPSILON);

    cout << "Корень уравнения x^3 + x - 3 = 0: " << root1 << endl;
    cout << "Корень уравнения cos^3(x) = 0: " << root2 << endl;

    return 0;
}
