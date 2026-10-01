/* Q78: Find the sum of main diagonal elements for a square matrix.

Sample Test Cases:
Input 1:
3 3 1 2 3 4 5 6 7 8 9
Output 1:
15
*/
#include <stdio.h>

int main(void) {
    int r, c, sum = 0;
    if (scanf("%d %d", &r, &c) == 2 && r > 0 && c > 0) {
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                int x;
                scanf("%d", &x);
                if (i == j) sum += x;
            }
        }
        printf("%d\n", sum);
    }
    return 0;
}