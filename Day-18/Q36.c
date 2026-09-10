/* Q36: Write a program to find the HCF (GCD) of two numbers.

Sample Test Cases:
Input 1:
12 18
Output 1:
6

Input 2:
7 9
Output 2:
1
*/
#include <stdio.h>

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) == 2) {
        while (b != 0) {
            int t = b;
            b = a % b;
            a = t;
        }
        printf("%d\n", a);
    }
    return 0;
}