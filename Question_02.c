/*
Print even numbers from 2 to 20 using a while loop.
*/
#include<stdio.h>

int main(){
    int i=2;
    while (i<20)
    {
        printf("Even numbers are %d \n", i);
        i+2;
    }
    return 0;
}