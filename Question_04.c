/*
Take a number from the user and print its multiplication table using while.*/
#include<stdio.h>

int main(){
    int i =0;
    int m;
    printf("Enter the number ");
    scanf("%d",&m);

    while (i<=10)
    {
        printf("Multiplication %d\n",m*i);
        i++;
    }
    return 0;
    
    
}