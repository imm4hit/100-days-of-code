/* Q55: Write a program to print all the prime numbers from 1 to n.

Sample Test Cases:
Input 1:
10
Output 1:
2 3 5 7

Input 2:
20
Output 2:
2 3 5 7 11 13 17 19
*/
#include <stdio.h>

int main(void) {
    int n, first = 1;
    if (scanf("%d", &n) == 1) {
        for (int num = 2; num <= n; num++) {
            int prime = 1;
            for (int i = 2; i * i <= num; i++) {
                if (num % i == 0) {
                    prime = 0;
                    break;
                }
            }
            if (prime) {
                printf("%s%d", first ? "" : " ", num);
                first = 0;
            }
        }
        printf("\n");
    }
    return 0;
}