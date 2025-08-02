#include <iostream>

int main() {
    setlocale(LC_ALL, "ru");
    const int n = 3, m = 3;
    int A[n][m] = { {1, 2, 3}, {4, 2, 6}, {1, 8, 9} };
    int Count = 0;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            bool fCount = true;
            for (int k = 0; k < i; ++k) {
                for (int l = 0; l < m; ++l) {
                    if (A[i][j] == A[k][l]) {
                        fCount = false;
                        break;
                    }
                }
            }
            for (int l = 0; l < j; ++l) {
                if (A[i][j] == A[i][l]) {
                    fCount = false;
                    break;
                }
            }
            if (fCount) {
                Count++;
            }
        }
    }

    std::cout << "Количество различных элементов: " << Count << std::endl;

    return 0;
}
