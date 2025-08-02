#include <iostream>
using namespace std;

void swapRows(int** matrix, int row1, int row2, int size) {
    for (int j = 0; j < size; ++j) {
        int temp = matrix[row1][j];
        matrix[row1][j] = matrix[row2][j];
        matrix[row2][j] = temp;
    }
}

void swapColumns(int** matrix, int col1, int col2, int size) {
    for (int i = 0; i < size; ++i) {
        int temp = matrix[i][col1];
        matrix[i][col1] = matrix[i][col2];
        matrix[i][col2] = temp;
    }
}

int main() {
    setlocale(LC_ALL, "ru");
    int size;
    cout << "Введите размер матрицы: ";
    cin >> size;

    int** matrix = new int* [size];
    for (int i = 0; i < size; ++i) {
        matrix[i] = new int[size];
    }

    cout << "Введите элементы матрицы:" << endl;
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            cin >> matrix[i][j];
        }
    }


    int maxElement = matrix[0][0];
    int maxRow = 0, maxCol = 0;
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            if (matrix[i][j] > maxElement) {
                maxElement = matrix[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    if (maxRow != 0) {
        swapRows(matrix, 0, maxRow, size);
    }
    if (maxCol != 0) {
        swapColumns(matrix, 0, maxCol, size);
    }

    cout << "Измененная матрица:" << endl;
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // Освобождаем память
    for (int i = 0; i < size; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}
