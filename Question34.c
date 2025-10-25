//Q34: Write a program to check if a number is prime.

/*
Sample Test Cases:
Input 1:
7
Output 1:
Prime

Input 2:
10
Output 2:
Not prime

*/
#include<stdio.h>
int main()
{
    int num ;
    printf("Enter a number");
    scanf("%d",&num);
    for (int i=1 ; i<=num ; i++)
    {
        if (num%i == 0)
        {
        printf("it is a prime number");
        }
        else {
            printf("It is not a prime");
        }
    }
}
        


    
