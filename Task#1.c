#include<stdio.h>
int main()
{
    char color;
    printf("R(Red)\nY(Yellow)\nG(Green) \nEnter color from above: ");
    scanf(" %c", &color);
    if(color == 'R' || color == 'r'){
        printf("Stop.");
    }
    else if(color == 'Y' || color == 'y'){
        printf("Caution.");
    }
    else if(color == 'G' || color == 'g'){
        printf("Go.");
    }
    else{
        printf("You entered wrong color.");
    }
    return 0;
}