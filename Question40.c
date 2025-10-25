//Q40: Write a program to find the 1’s complement of a binary number and print it.

/*
Sample Test Cases:
Input 1:
1010
Output 1:
0101

Input 2:
1111
Output 2:
0000

*/

#include<stdio.h>
#include<string.h>
int main()
{
    char binary[50];
    printf("Enter the number");
    scanf("%s",binary);
    for ( int i=0 ; i<=strlen(binary) ; i++)
    {
        if (binary[i]==0)             //if 0 change to 1.
            binary[i]==1;
        else if (binary[i]==1)        //if 1 change to 0.
                 binary[i]==0;
        else {
            printf("Only 0 and 1 are allowed");
            return 0;
        }        
    }
    printf("1st complement: %s\n",binary);
    return 0;

}