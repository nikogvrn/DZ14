#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include "Header.h"

int main(){
	setlocale(LC_CTYPE, "RUS");

	int n;
	printf("ВВЕДИТЕ ДЛИНУ МАССИВА\n");
	scanf("%d", &n);

	int arr[50];
	printf("ВВЕДИТЕ ЗНАЧЕНИЯ МАССИВА\n");
	for (int i = 0; i < n; i++)
		scanf("%d", &arr[i]);
	replaceNegative(arr, n);
	printf("\nИЗМЕНЕННЫЙ МАСИВ\n");
	for (int i = 0; i < n; i++)
		printf("%d ", arr[i]);
	return 0;
}
