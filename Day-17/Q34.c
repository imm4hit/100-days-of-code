/* Q34: Write a program to check if a number is prime.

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
#include <stdio.h>

int main(void) {
    int n, is_prime = 1;
    if (scanf("%d", &n) == 1) {
        if (n <= 1) is_prime = 0;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                is_prime = 0;
                break;
            }
        }
        printf("%s\n", is_prime ? "Prime" : "Not prime");
    }
    return 0;
}