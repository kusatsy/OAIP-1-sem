#include <stdio.h>
#include <stdlib.h>
#include <iostream>

void read_matrix(const char* filename, int* cols, double** matrix, int* rows) {
    FILE* file;
    errno_t err = fopen_s(&file, filename, "r");
    if (err != 0) {
        perror("Ошибка открытия файла");
        exit(EXIT_FAILURE);
    }

    fscanf_s(file, "%d", cols);
    *rows = 0;
    int capacity = 4;
    *matrix = (double*)malloc(capacity * (*cols) * sizeof(double));

    while (1) {
        if (*rows * (*cols) >= capacity * (*cols)) {
            capacity *= 2;
            *matrix = (double*)realloc(*matrix, capacity * (*cols) * sizeof(double));
        }
        int elements_read = 0;
        for (int j = 0; j < *cols; ++j) {
            if (fscanf_s(file, "%lf", &((*matrix)[(*rows) * (*cols) + j])) == 1) {
                elements_read++;
            }
        }
        if (elements_read == *cols) {
            (*rows)++;
        }
        else {
            break;
        }
    }

    fclose(file);
}

void write_matrix(const char* filename, int cols, double* matrix, int rows) {
    FILE* file;
    errno_t err = fopen_s(&file, filename, "w");
    if (err != 0) {
        perror("Ошибка открытия файла");
        exit(EXIT_FAILURE);
    }

    fprintf(file, "%d\n", cols);
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            fprintf(file, "%lf ", matrix[i * cols + j]);
        }
        fprintf(file, "\n");
    }

    fclose(file);
}

int main() {
    setlocale(LC_ALL, "RU");
    int cols1, rows1, cols2, rows2;
    double* matrix1, * matrix2, * matrixSum;

    read_matrix("fA.txt", &cols1, &matrix1, &rows1);
    read_matrix("fB.txt", &cols2, &matrix2, &rows2);


    if (cols1 != cols2 || rows1 != rows2) {
        fprintf(stderr, "Размерности матриц не совпадают!\n");
        free(matrix1);
        free(matrix2);
        exit(EXIT_FAILURE);
    }


    matrixSum = (double*)malloc(rows1 * cols1 * sizeof(double));
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols1; ++j) {
            matrixSum[i * cols1 + j] = matrix1[i * cols1 + j] + matrix2[i * cols1 + j];
        }
    }


    write_matrix("fC.txt", cols1, matrixSum, rows1);

    free(matrix1);
    free(matrix2);
    free(matrixSum);

    printf("Файл fC.txt успешно создан и заполнен суммой матриц M1 и M2.\n");
    return 0;
}
