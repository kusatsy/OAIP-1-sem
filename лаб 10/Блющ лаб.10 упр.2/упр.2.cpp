#include <iostream>
using namespace std;
int main() {
    setlocale(LC_CTYPE, "ru");
    const int size = 100; 
    int arr[size];
    int n, k;

    cout << "Введите количество элементов в массиве (макс. " << size << "): ";
   cin >> n;

   
    if (n > size) {
        cout << "Ошибка: количество элементов не должно превышать " << size << endl;
        return 1;
    }

    
    cout << "Введите элементы массива: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << "Введите количество позиций для циклического сдвига: ";
    cin >> k;

    
    k = k % n;

   
    if (k > 0) {
        
        int temp[size];
        for (int i = 0; i < k; ++i) {
            temp[i] = arr[n - k + i];
        }

        
        for (int i = n - 1; i >= k; --i) {
            arr[i] = arr[i - k];
        }

        
        for (int i = 0; i < k; ++i) {
            arr[i] = temp[i];
        }
    }

   
    cout << "Массив после циклического сдвига: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}