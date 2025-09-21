#include<stdio.h>
int main()
{
	int age;
	printf("Enter your age: ");
	scanf("%d", &age);
	if(age>=1 && age<=12){
		printf("\nYou are a child.");
	}
	else if(age>=13 && age<=19){
		printf("\nYou are a teenager.");
	}
	else if(age>=20 && age<=50){
		printf("\nYou are an adult.");
	}
	else{
		printf("\nYou are a senior citizen.");
	}
	return 0;
}