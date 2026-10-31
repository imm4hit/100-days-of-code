/* Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.

Sample Test Cases:
Input 1:
nums1 = [1,3,3,4]
Output 1:
3

Input 2:
nums1 = [1,2,2]
Output 2:
2

Input 3:
nums1 = [0,4,1,1,5]
Output 3:
1
*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) == 1 && n > 0) {
        int seen[100001] = {0};
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            if (x >= 0 && x <= 100000) {
                if (seen[x]) {
                    printf("%d\n", x);
                    return 0;
                }
                seen[x] = 1;
            }
        }
    }
    return 0;
}