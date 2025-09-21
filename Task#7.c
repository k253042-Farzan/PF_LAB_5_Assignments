#include<stdio.h>
int main()
{
	int rating;
    printf("Enter your Rating from 1-5 for(The Lion King) Movie: ");
    scanf("%d", &rating);
    if(rating == 1){
    	printf("\nTerrible.");
	}
    else if(rating == 2){
    	printf("\nPoor.");
	}
	else if(rating == 3){
    	printf("\nAverage.");
    }
    else if(rating == 4){
    	printf("\nGood.");
    }
    else{
    	printf("\nExcellent.");
	}
	return 0;
}