/*
Take a number from the user and print numbers from 1 to that number.
*/
#include<stdio.h>

int main(){
    int i = 0;
    int j;
    printf("Enter the number: \n");
    scanf("%d",&j);

    while (i<=j)
    {
        printf("Number %d \n",i);
        i++;
    }
    return 0;
    
}