/* Q70: Rotate an array to the right by k positions.

Sample Test Cases:
Input 1:
5 1 2 3 4 5 2
Output 1:
4 5 1 2 3
*/
#include <stdio.h>

int main(void) {
    int n, k;
    if (scanf("%d", &n) == 1 && n > 0) {
        int arr[n], res[n];
        for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
        scanf("%d", &k);
        k = ((k % n) + n) % n;
        for (int i = 0; i < n; i++) {
            res[(i + k) % n] = arr[i];
        }
        for (int i = 0; i < n; i++) {
            printf("%d%s", res[i], i == n - 1 ? "\n" : " ");
        }
    }
    return 0;
}