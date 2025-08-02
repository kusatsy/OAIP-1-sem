#include <iostream>
using namespace std;
int main() {
    setlocale(LC_CTYPE, "Russian");
    char tmp[33];
    int A, n, p;
    cout << "¬ведите целое число A: ";
    cin >> A;
    cout << "¬ведите количество битов n: ";
    cin >> n;
    cout << "¬ведите позицию p: ";
    cin >> p;
    int mask = ((1 << n) - 1) << p;
    A |= mask;
    _itoa_s(A, tmp, 2);
    cout << "–езультат A после установки битов: " << tmp << endl;
    return 0;
}