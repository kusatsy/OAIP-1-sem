#include <iostream>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ru");
    int n;
   
    cout << "Введите количество натуральных чисел: ";
    cin >> n;

    int* arr = new int[n];

  cout << "Введите " << n << " натуральных чисел:\n";
    for (int i = 0; i < n; ++i) {
        cout << "Число[" << i+1 << "] = ";
        cin >> *(arr + i);
    }

    
    bool* found = new bool[n + 1]();
    for (int i = 0; i < n; ++i) {
        if (*(arr + i) > 0 && *(arr + i) <= n) {
            found[*(arr + i)] = true; 
        }
    }

    int t = 1;
    while (t <= n && found[t]) {
        t++;
    }
   
    cout << "Наименьшее натуральное число, отсутствующее в последовательности: " << t << endl;

    delete[] arr;
    delete[] found;

    return 0;
}