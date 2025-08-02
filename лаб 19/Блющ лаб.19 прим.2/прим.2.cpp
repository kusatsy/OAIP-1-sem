#include <iostream>
#include <stdio.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    FILE* mf;
    char str[50];
    errno_t err;
    char* estr;


    cout << "Введите текст: ";
    cin.getline(str, sizeof(str)); 

    err = fopen_s(&mf, "tst.txt", "w"); 
    if (err != 0) { 
        perror("Ошибка открытия tst.txt");
        return EXIT_FAILURE;
    }
    fputs(str, mf);
    fputs("\n", mf);
    fclose(mf);

    err = fopen_s(&mf, "tst.txt", "r"); 
    if (err != 0) { 
        printf("Ошибка открытия tst.txt\n");
        return EXIT_FAILURE;
    }
    else {
        printf("\nСчитаны строки:\n");
    }


    while (fgets(str, sizeof(str), mf) != NULL) {
        puts(str);
    }

    if (feof(mf)) {
        printf("\nЧтение файла закончено\n");
    }
    else {
        printf("\nОшибка чтения из файла\n");
    }

    if (fclose(mf) == EOF) {
        printf("Ошибка закрытия\n");
    }

    return 0;
}


