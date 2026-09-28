/* Q72: Find the sum of all elements in a matrix.

Sample Test Cases:
Input 1:
2 3 1 2 3 4 5 6
Output 1:
21
*/
#include <stdio.h>

int main(void) {
    int r, c, sum = 0;
    if (scanf("%d %d", &r, &c) == 2) {
        for (int i = 0; i < r * c; i++) {
            int x;
            scanf("%d", &x);
            sum += x;
        }
        printf("%d\n", sum);
    }
    return 0;
}