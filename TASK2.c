#include <locale.h>
#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <math.h>


int main()
{
	setlocale(LC_CTYPE, "RUS");
	int x;
	printf("ВВЕДИТЕ Х: ");
	scanf_s("%d", &x);
	int a = pow(x, 4) + 9;
	int b = (54 * pow(x, 4)) / (-5 * pow(x, 2) + 7);
	printf("%d", (x >= 3.2) ? b : a);
	// при х = 2: 2^4+9=16+9=25
	// при x = 4: (54*4^4) / (-5*4^2+7) = 13824/(-73)=189
}