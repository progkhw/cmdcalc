#include <stdio.h>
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
