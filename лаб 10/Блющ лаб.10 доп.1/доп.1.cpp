#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "RU");
    int n;
    const int days = 7;
    cout << "Введите количество недель : ";
    cin >> n;
    int** weeks = new int* [n];

    for (int i = 0; i < n; i++) {
        weeks[i] = new int[days];
    }

    for (int i = 0; i < n; i++) {
        cout << "Введите результаты за " << i + 1 << " неделю ";
        for (int j = 0; j < days; j++) {
            cin >> weeks[i][j];
        }
    }


    int* summa = new int[n];

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = 0; j < days; j++) {
            sum = sum + weeks[i][j];
        }
        summa[i] = sum;
        cout << summa[i] << " ";
    }

    int max = summa[0];
    for (int i = 1; i < n; i++) {
        if (max < summa[i]) {
            max = summa[i];
        }
        cout << endl << "Максимальные вычисления - " << max << " в " << i + 1 << " неделю" << endl;
        return 1;
    }



    delete[] summa;
    delete[] weeks;
    return 0;
}