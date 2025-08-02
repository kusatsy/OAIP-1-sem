#include <iostream>
using namespace std;
int main() {
    setlocale(LC_CTYPE, "ru");
    int n;
   cout << "Введите размер массивов: ";
   cin >> n;

    int* A = new int[n];
    int* B = new int[n];
    int* S = new int[n];

 cout << "Введите элементы массива A:";
    for (int i = 0; i < n; ++i) {
        cout << "A[" << i+1 << "] = ";
        cin >> *(A + i); 
    }

    cout << "Введите элементы массива B:";
    for (int i = 0; i < n; ++i) {
        cout << "B[" << i+1 << "] = ";
        cin >> *(B + i); 
    }

    for (int i = 0; i < n; ++i) {
        *(S + i) = *(A + i) + *(B + i);
    }

 
 cout << "Массив S:\n";
    for (int i = 0; i < n; ++i) {
       cout << "S[" << i+1 << "] = " << *(S + i) << endl;
    }

    delete[] A;
    delete[] B;
    delete[] S;

    return 0;
}