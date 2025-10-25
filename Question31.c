//Q31: Write a program to take a number as input and print its equivalent binary representation.

/*
Sample Test Cases:
Input 1:
10
Output 1:
1010

Input 2:
7
Output 2:
111

*/
#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    // special case
    if (num == 0) {
        printf("0");
        return 0;
    }

    long binary = 0;
    int place = 1;

    while (num > 0) {
        int rem = num % 2;       // remainder
        binary = binary + rem * place;
        num = num / 2;           // divide number by 2
        place = place * 10;      // shift place to next digit
    }

    printf("%ld", binary);
    return 0;
}