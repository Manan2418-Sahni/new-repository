//37Write a program to find the LCM of two numbers.
/*               
Input 1:
4 5
Output 1:
20
Input 2:
7 3
Output 2:
21
*/

#include <stdio.h>

int main() {
    int a, b, max, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // find greater number
    max = (a > b) ? a : b;

    // find LCM using for loop
    for (lcm = max; ; lcm++) {
        if (lcm % a == 0 && lcm % b == 0) {
            printf("LCM = %d\n", lcm);
            break;
        }
    }

    return 0;
}