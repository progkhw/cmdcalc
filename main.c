#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "function.h"

int main(int argc, char** argv)
{
	int kolvo = argc - 3;
	int lenMass = kolvo / 3;

	if (argc % 3 != 0)
	{
		printf("Ошибка: некорректное количество аргументов.\n");
		return 1;
	}

	if (argc < 6)
	{
		printf("Ошибка: недостаточное количество аргументов.\n");
		return 1;
	}

	if (argc > 63)
	{
		printf("Ошибка: превышение ограничения количества аргументов.\n");
		return 1;
	}

	if (strcmp(argv[argc - 2], "-k") != 0)
	{
		printf("Ошибка: неопознанный флаг.\n");
		return 1;
	}

	if (isNum(argv[argc - 1]) != 0)
	{
		printf("Ошибка: некорректное значение ключа.\n");
		return 1;
	}

	for (int i = 1; i < argc - 2; i += 3)
	{
		if (isNum(argv[i]) != 0)
		{
			printf("Ошибка: операция №%i - ввод некорректного левого аргумента.\n", i / 3 + 1);
			return 1;
		}
		if (isValidOper(argv[i + 1]) != 0)
		{
			printf("Ошибка: операция №%i - ввод некорректной операции.\n", i / 3 + 1);
			return 1;
		}
		if (isNum(argv[i + 2]) != 0)
		{
			printf("Ошибка: операция №%i - ввод некорректного правого аргумента.\n", i / 3 + 1);
			return 1;
		}
		if (strcmp(argv[i + 1], "%") == 0 && atoi(argv[i + 2]) == 0)
		{
			printf("Ошибка: поиск остатка от деления на 0.\n");
			return 1;
		}
	}

	int key = atoi(argv[argc - 1]);
	int* massAns = calloc(lenMass, sizeof(int));
	if (massAns == NULL)
	{
		printf("Ошибка: не выделилась память.\n");
		return 1;
	}

	for (int i = 0; i < kolvo; i += 3)
	{
		int a = atoi(argv[i + 1]);
		int b = atoi(argv[i + 3]);
		char oper = *argv[i + 2];
	
		massAns[i / 3] = arifOperation(a, b, oper);
	}

    int flag = 1;
	for (int i = 0; i < lenMass; ++i)
	{
		if ((massAns[i] > 127 || massAns[i] < 0 || massAns[i] - key < 0 || massAns[i] - key > 127) && flag == 1)
		{
			printf("Предупреждение: символ выходит за рамки ASCII таблицы.\n");
            flag = 0;
		}
	}

	printAns(&massAns[0], lenMass);
	printResStr(&massAns[0], lenMass, key);

	free(massAns);
	return 0;
}
