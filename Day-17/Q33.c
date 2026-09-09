/* Q33: Write a program to check if a number is an Armstrong number.

Sample Test Cases:
Input 1:
153
Output 1:
Armstrong

Input 2:
123
Output 2:
Not Armstrong
*/
#include <stdio.h>
#include <math.h>

int main(void) {
    int n, orig, digits = 0;
    if (scanf("%d", &n) == 1) {
        orig = n;
        int temp = n;
        while (temp > 0) {
            digits++;
            temp /= 10;
        }
        if (n == 0) digits = 1;
        int sum = 0;
        temp = n;
        while (temp > 0) {
            int d = temp % 10;
            sum += (int)round(pow(d, digits));
            temp /= 10;
        }
        if (sum == orig) {
            printf("Armstrong\n");
        } else {
            printf("Not Armstrong\n");
        }
    }
    return 0;
}