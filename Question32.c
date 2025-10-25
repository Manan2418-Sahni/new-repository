//Q32: Write a program to check if a number is a palindrome.

/*
Sample Test Cases:
Input 1:
121
Output 1:
Palindrome

Input 2:
123
Output 2:
Not palindrome

*/
#include<stdio.h>
int main()
{
    int num , remainder , reverse = 0;
    printf("Enter the number");
    scanf("%d",&num);
    while ( num ! = 0)  {
    remainder = num % 10;
    reverse = reverse * 10 + remainder;
    num = num / 10;
    }
    if (Num == reverse)
        printf("%d is a palindrome number",num);
    else
        printf("%d is not a palindrome number",num);
    return 0;
}