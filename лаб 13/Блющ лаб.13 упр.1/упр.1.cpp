#include <iostream>
#include <cstring>

using namespace std;

int main() {
    setlocale(LC_CTYPE, "ru");
    char str[256], S1[256];
    int n, k;

    cout << "Введите исходную строку: ";
    cin.getline(str, 256);

    cout << "Введите начальную позицию подстроки (n): ";
    cin >> n;
    cout << "Введите длину подстроки (k): ";
    cin >> k;

    if (n < 0 || n >= strlen(str) || k < 0 || n + k > strlen(str)) {
        cout << "Некорректные значения n или k" << endl;
        return 1;
    }

    for (int i = 0; i < k; ++i) {
        S1[i] = str[n + i];
    }
    S1[k] = '\0'; 

    cout << "Подстрока S1: " << S1 << endl;

    return 0;
}
