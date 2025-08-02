#include <iostream>
using namespace std;
int main() {
    setlocale(LC_CTYPE, "Russian");
    char tmp[33];
    int A, B;
    cout << "¬ведите целое число A: ";
    cin >> A;
    cout << "¬ведите целое число B: ";
    cin >> B;
    int maskA = 31;
    maskA <<= 1;
    int maskB = ~(31 << 2);
    _itoa_s(A, tmp, 2);
    cout << "A = " << tmp << endl;
    _itoa_s(B, tmp, 2);
    cout << "B = " << tmp << endl;
    int extractedBits = (A & maskA) >> 1;
    B &= maskB;
    B |= (extractedBits << 2);
    _itoa_s(extractedBits, tmp, 2);
    cout << "»звлеченные биты из A: " << tmp << endl;
    _itoa_s(B, tmp, 2);
    cout << "–езультат B = " << tmp << endl;
    return 0;
}