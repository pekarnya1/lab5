#include <locale.h>
#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>

int task1() {
	int yeas;
	puts("ВВЕДИТЕ ГОД: ");
	scanf_s("%d", &yeas);
	printf("Год: %d \n", yeas);
	if (yeas % 4 == 0) {
		printf("ГОД (%d) ВиСОКОСНЫЙ\n	", yeas);
	}
	else {
		printf("ГОД (%d) НЕ ВиСОКОСНЫЙ\n", yeas);
	}
}

int task2() {
	int yeas;
	puts("ВВЕДИТЕ ГОД: ");
	scanf_s("%d", &yeas);
	printf("Год: %d \n", yeas);
	if (((yeas % 4 == 0) && (yeas % 100 != 0)) || (yeas % 400 == 0)) {
		printf("ГОД (%d) ВиСОКОСНЫЙ\n", yeas);
	}
	else {
		printf("ГОД (%d) НЕ ВиСОКОСНЫЙ\n", yeas);
	}
}


int main()
{
	setlocale(LC_CTYPE, "RUS");
	task1();
	printf("------\n");
	task2();
}