#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "RU");
    int n;
    cout << "Введите кол-во эл-ов массива: ";
    cin >> n;

    int* ar = new int[n];

    cout << "Введите эл-ты массива: " << endl;
    int couples = 0;

    for (int i = 0; i < n; i++) {
        cin >> ar[i];
    }

    for (int i = 0; i < n; i++) {
        if (ar[i] == ar[i + 1]) {
            couples++;
        }
    }

    cout << "Кол-во пар одинаковых эл-ов: " << couples;

    delete[] ar;
    return 0;
}