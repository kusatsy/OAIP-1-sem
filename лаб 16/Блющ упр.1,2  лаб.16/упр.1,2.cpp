#include <iostream>
#include <cctype>
#include <cstring>

using namespace std;

void incrementMatrix(float** matrix, int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        if (matrix[i][0] != 0) {
            for (int j = 0; j < cols; ++j) {
                matrix[i][j] += 1;
            }
        }
    }
}

void processString(char* str) {
    for (int i = 0; str[i] != '\0'; ++i) {
        if ((unsigned char)str[i] >= 192 && (unsigned char)str[i] <= 223) {
            str[i] = toupper((unsigned char)str[i]);
        }
        else if (isalpha((unsigned char)str[i])) {
            str[i] = '?';
        }
    }
}

int main() {
    setlocale(LC_CTYPE, "Russian");
    int choice;

    do {
        cout << "1 - с матрицей\n2 - со строкой\n3 - выход\n";
        cin >> choice;

        switch (choice) {
        case 1: {
            int rows, cols;
            cout << "Введите число строк и столбцов матрицы: ";
            cin >> rows >> cols;

            float** matrix = new float* [rows];
            for (int i = 0; i < rows; ++i) {
                matrix[i] = new float[cols];
            }

            cout << "Введите элементы матрицы:\n";
            for (int i = 0; i < rows; ++i) {
                for (int j = 0; j < cols; ++j) {
                    cin >> matrix[i][j];
                }
            }

            incrementMatrix(matrix, rows, cols);

            cout << "Результат:\n";
            for (int i = 0; i < rows; ++i) {
                for (int j = 0; j < cols; ++j) {
                    cout << matrix[i][j] << " ";
                }
                cout << endl;
            }

            for (int i = 0; i < rows; ++i) {
                delete[] matrix[i];
            }
            delete[] matrix;
            break;
        }
        case 2: {
            char str[256];
            cout << "Введите строку: ";
            cin.ignore();
            cin.getline(str, 256);

            processString(str);

            cout << "Результат: " << str << endl;
            break;
        }
        case 3:
            break;
        default:
            cout << "Неправильный выбор.\n";
        }
    } while (choice != 3);

    return 0;
}
