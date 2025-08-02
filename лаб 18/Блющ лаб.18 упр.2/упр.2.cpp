#include <iostream>
#include <cstdarg>

using namespace std;

int fsum(int count, ...) {
    va_list args;
    va_start(args, count);

    int sum = 0;
    int prev = va_arg(args, int);

    for (int i = 1; i < count; ++i) {
        int current = va_arg(args, int);
        sum += prev * current;
        prev = current;
    }

    va_end(args);
    return sum;
}

int main() {
    setlocale(LC_CTYPE, "Russian");

    cout << "Результат для fsum(4, 1, 2, 3, 4): " << fsum(4, 1, 2, 3, 4) << endl;
    cout << "Результат для fsum(3, 5, 6, 7): " << fsum(3, 5, 6, 7) << endl;
    cout << "Результат для fsum(5, 1, 2, 3, 4, 5): " << fsum(5, 1, 2, 3, 4, 5) << endl;

    return 0;
}
