#include <iostream>
using namespace std;

void countRowsWithZeros(int** matrix, int rows, int cols, int& count) {
    count = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (matrix[i][j] == 0) {
                count++;
                break;
            }
        }
    }
}

int main() {
    setlocale(LC_CTYPE, "Russian");

    int rows, cols;
    cout << "Введите количество строк и столбцов матрицы: ";
    cin >> rows >> cols;

    int** matrix = new int* [rows];
    for (int i = 0; i < rows; ++i) {
        matrix[i] = new int[cols];
    }

    cout << "Введите элементы матрицы:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> matrix[i][j];
        }
    }

    int count;
    countRowsWithZeros(matrix, rows, cols, count);

    cout << "Количество строк, содержащих нулевые элементы: " << count << endl;

    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}
