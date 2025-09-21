#include<stdio.h>
int main()
{
	int m_w_a=500, w_a;
	printf("Enter your withdrawal amount: ");
	scanf("%d", &w_a);
	if(w_a<=m_w_a){
		if(w_a % 20 == 0){
			printf("Withdrawal approved.");
		}
		else{
			printf("Withdrawal denied.");
		}
	}
	else{
		printf("Withdrawal denied.");
	}
	return 0;0
}