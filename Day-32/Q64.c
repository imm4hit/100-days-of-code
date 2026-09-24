/* Q64: Find the digit that occurs the most times in an integer number.

Sample Test Cases:
Input 1:
112233
Output 1:
1

Input 2:
887799
Output 2:
7
*/
#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) == 1) {
        if (n < 0) n = -n;
        int freq[10] = {0};
        if (n == 0) freq[0] = 1;
        while (n > 0) {
            freq[n % 10]++;
            n /= 10;
        }
        int best = 0;
        for (int d = 1; d < 10; d++) {
            if (freq[d] > freq[best]) best = d;
        }
        printf("%d\n", best);
    }
    return 0;
}