#include <iostream>
using namespace std;
int main() {
    setlocale(LC_CTYPE, "ru");
    const int size = 100;
    int K[size], L[size], M[size];
    int n;

    cout << "Введите количество элементов в массиве K(n) (макс. " << size << "): ";
    cin >> n;

    
    if (n > size) {
        cout << "Ошибка: количество элементов не должно превышать " << size <<endl;
        return 1;
    }

    
    cout << "Введите элементы массива K(n): ";
    for (int i = 0; i < n; ++i) {
        cin >> K[i];
    }

    int e = 0; 
    int o = 0;  

   
    for (int i = 0; i < n; ++i) {
        if (K[i] % 2 == 0) {
            L[e] = K[i]; 
            e++;
        }
        else {
            M[o] = K[i]; 
            o++;
        }
    }

    
    cout << "Четные элементы (L): ";
    for (int i = 0; i < e; ++i) {
        cout << L[i] << " ";
    }
    

   cout << "Нечетные элементы (M): ";
    for (int i = 0; i < o; ++i) {
        cout << M[i] << " ";
    }
  

    return 0;
}