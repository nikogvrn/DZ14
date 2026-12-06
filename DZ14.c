#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

//Реализуйте void replaceNegative(int *a, int n), заменяющую каждый отрицательный элемент нулём.
// После вызова выведите изменённый массив. Объясните, почему исходный массив изменился, хотя в функцию передавались параметры по значению.

void replaceNegative(int* a, int n);

int main() {
	int arr[5];
	printf("ВВЕДИТЕ МАССИВ\n");
	scanf("%d", arr);
	printf("%d", arr[1]);
	return 0;
}