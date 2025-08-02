#include <stdio.h>
#include <stdlib.h>
#include <iostream>

void read_numbers(const char* filename, int* positive, int* negative, int* pos_count, int* neg_count) {
    FILE* file;
    errno_t err = fopen_s(&file, filename, "r");
    if (err != 0) {
        perror("Ошибка открытия файла");
        exit(EXIT_FAILURE);
    }

    int number;
    *pos_count = 0;
    *neg_count = 0;

    while (fscanf_s(file, "%d", &number) != EOF) {
        if (number > 0) {
            positive[(*pos_count)++] = number;
        }
        else if (number < 0) {
            negative[(*neg_count)++] = number;
        }
    }

    fclose(file);
}

void write_numbers(const char* filename, int* positive, int* negative, int pos_count, int neg_count) {
    FILE* file;
    errno_t err = fopen_s(&file, filename, "w");
    if (err != 0) {
        perror("Ошибка открытия файла");
        exit(EXIT_FAILURE);
    }

    int pos_index = 0, neg_index = 0;
    while (pos_index < pos_count || neg_index < neg_count) {
        for (int i = 0; i < 5 && pos_index < pos_count; ++i) {
            fprintf(file, "%d ", positive[pos_index++]);
        }
        for (int i = 0; i < 5 && neg_index < neg_count; ++i) {
            fprintf(file, "%d ", negative[neg_index++]);
        }
    }

    fclose(file);
}

int main() {
    setlocale(LC_ALL, "RU");
    int positive[100], negative[100];
    int pos_count, neg_count;

 
    read_numbers("f.txt", positive, negative, &pos_count, &neg_count);

    write_numbers("g.txt", positive, negative, pos_count, neg_count);

    printf("Файл g.txt успешно создан и заполнен числами в требуемом порядке.\n");
    return 0;
}
