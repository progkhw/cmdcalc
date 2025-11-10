#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "function.h"

int main(int argc, char** argv)
{
	int kolvo = argc - 1;
	int lenMass = kolvo / 3;

	int* massAns = calloc(lenMass, sizeof(int));

	for (int i = 0; i < kolvo; i += 3)
	{
		int a = atoi(argv[i + 1]);
		int b = atoi(argv[i + 3]);
		char oper = *argv[i + 2];
	
		massAns[i / 3] = arifOperation(a, b, oper);
	}

	for (int i = 0; i < lenMass; ++i)
	{
		printf("%i ", massAns[i]);
	}
	printf("\n");

	free(massAns);
	return 0;
}
