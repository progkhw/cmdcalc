#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "function.h"

int arifOperation(int num1, int num2, char operation)
{
	int ans = 0;

	switch (operation)
	{
		case '+':
			ans = num1 + num2;
			break;
		case '-':
			ans = num1 - num2;
			break;
		case '*':
			ans = num1 * num2;
			break;
		case '%':
			ans = num1 % num2;
			break;
		default:
			ans = 0;
			break;
	}
	
	return ans;
}

void printAns(int* array, int size)
{
	for (int i = 0; i < size; ++i)
	{
		printf("Ответ №%i: %i\n", i + 1, array[i]);
	}
}

void printResStr(int* array, int size, int deshifr)
{
	printf("Результирующая строка: ");

	for (int i = 0; i < size; ++i)
	{
		printf("%c", array[i] - deshifr);
	}

	printf("\n");
}

int isNum(const char* str)
{
	if (str == NULL || *str == '\0')
	{
		return 1;
	}

	int i = 0;

	if (str[i] == '+' || str[i] == '-')
	{
		i += 1;
		if (str[i] == '\0')
		{
			return 1;
		}
	}

	for (i; i != strlen(str); ++i)
	{
		if (!isdigit(str[i]))
		{
			return 1;
		}
	}
	return 0;
}

int isValidOper(const char* str)
{
	if (strcmp(str, "+") == 0 || strcmp(str, "-") == 0 || strcmp(str, "*") == 0 || strcmp(str, "%") == 0)
	{
		return 0;
	}
	return 1;
}
