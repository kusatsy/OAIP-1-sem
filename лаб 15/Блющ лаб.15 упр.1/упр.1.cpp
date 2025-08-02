#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ru");
    int n;
    cout << "Введите размер массива: ";
    cin >> n;

    int* A = new int[n];
    cout << "Введите элементы массива:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> A[i];
    }

    int max_k = -1; 
    for (int i = 0; i < n; ++i) {
        if (A[i] < 0) {
            max_k = i;
        }
    }

    if (max_k == -1) {
        cout << "Отрицательных элементов нет." << endl;
    }
    else {
        cout << "Наибольший индекс k при котором A[k] < 0: " << max_k << endl;
    }

    delete[] A; // Освобождение памяти
    return 0;
}
