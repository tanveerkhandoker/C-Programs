#include<stdio.h>
int main() 
{
	int a,b;
	printf("Enter two integer:");
	scanf("%d%d", &a, &b);
	int add, sub, mul, div, rem;
	add = a + b;
	sub = a - b;
	mul = a * b;
	div = a / b;
	rem = a % b;
	printf("\n The summation: a + b = %d", add);
	printf("\n The subtraction: a - b = %d", sub);
	printf("\n The multiplication: a * b = %d", mul);
	printf("\n The division: a / b = %d", div);
	printf("\n The remainder: a %% b = %d", rem);
	return 0;
}
