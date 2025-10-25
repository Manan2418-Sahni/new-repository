//Q38: Write a program to find the sum of digits of a number.

/*
Sample Test Cases:
Input 1:
123
Output 1:
6

Input 2:
999
Output 2:
27

*/
#include<stdio.h>
int main()
{
    int num , d , sum ;
    printf("Enter the number");
    scanf("%d",&num);
    while (num!=0)
    {
        d=num%10;
        sum=sum+d;
        num=num/10;
    }
    printf("sum of digits is %d",sum);
    return 0;

}