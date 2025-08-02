#include <stdio.h>
#include <stdlib.h>
#include <iostream>

void main() {
    setlocale(LC_ALL, "ru");
    int* ptr, i, n;
    int max_abs; 

    printf("Input size of massiv, n<30 \n");
    scanf_s("%d", &n);

    if (!(ptr = (int*)malloc(n * sizeof(int)))) { // выделение пам€ти и проверка,
        puts("Not enough memory");
        return;
    }

    for (i = 0; i < n; i++) {
        printf("Input element [%d]\n", i + 1);
        scanf_s("%d", ptr + i);
    }

    max_abs = abs(*ptr);
    for (i = 1; i < n; i++) {
        if (abs(*(ptr + i)) > max_abs) {
            max_abs = abs(*(ptr + i));
        }
    }

    printf("\nMassiv: \n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }

    printf("\n ћаксимальное значение по модулю: %d\n", max_abs);

    free(ptr); // освобождение динамической пам€ти
}
