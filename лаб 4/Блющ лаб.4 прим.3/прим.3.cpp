#include <stdio.h>
#include <conio.h>
#include <locale.h>
void main()
{
	setlocale(LC_CTYPE, "russian");
	printf("\n\t Privet\n");
	printf("\n\tБлющ Павел Геннадьевич\t ФИТ\t 10ПИ");
	_getch();
}