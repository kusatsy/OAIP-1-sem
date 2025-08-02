#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ru");
    const int n = 3, m = 3;
    int A[n][m] = { {1, -2, 3}, {4, -5, 6}, {7, 8, -9} };

    for (int i = 0; i < n; i++) {
        int sum = 0;
        int count = 0;
        for (int j = 0; j < m; j++) {
            if (A[i][j] > 0) {
                sum += A[i][j];
                count++;
            }
        }
        double average = (count > 0) ? static_cast<double>(sum) / count : 0;

        cout << "Строка " << i + 1 << ": сумма = " << sum
            << ", количество = " << count
            << ", среднее арифметическое = " << average << endl;
    }

    return 0;
}
