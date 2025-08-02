#include <windows.h>
#include <stdio.h>
void main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	char name[60];
	char year[60];
	puts("Как вас зовут? ");
	gets_s(name);
	printf("Привет, %s\n", name);
	puts("Сколько тебе лет? ");
	gets_s(year);
	printf(year,"Уже большой %s\n");
}