#include<stdio.h>
int main()
{
	int n1, n2;
	printf("Enter a number: ");
	scanf("%d", &n1);
	printf("Enter a number: ");
	scanf("%d", &n2);
	(n1>n2)?printf("%d is greater than %d", n1, n2):printf("%d is lesser than %d", n1, n2);
	return 0;
}