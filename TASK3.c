#include <locale.h>
#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <math.h>


int main()
{
	setlocale(LC_CTYPE, "RUS");
	int x, y;
	printf("ВВЕДИТЕ Х\n");
	scanf_s("%d", &x);
	printf("ВВЕДИТЕ Y\n");
	scanf_s("%d", &y); // ВАРИАНТ 16
	if ((pow(x, 2) + pow(y, 2) < 36) && (x > 0) && (y > 0) && (y > (-x + 3))) {
		printf("ТОЧКА С КООРДИАНАТАМИ %d %d ВХОДИТ В ДАННУЮ ОБЛАСТЬ", x, y);
	}
	else {
		printf("ТОЧКА С КООРДИАНАТАМИ %d %d  НЕ ВХОДИТ В ДАННУЮ ОБЛАСТЬ", x, y);
	};
}