/* Q62: Reverse an array without taking extra space.

Sample Test Cases:
Input 1:
4 1 2 3 4
Output 1:
4 3 2 1
*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) == 1 && n > 0) {
        int arr[n];
        for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
        for (int i = 0, j = n - 1; i < j; i++, j--) {
            int tmp = arr[i];
            arr[i] = arr[j];
            arr[j] = tmp;
        }
        for (int i = 0; i < n; i++) {
            printf("%d%s", arr[i], i == n - 1 ? "\n" : " ");
        }
    }
    return 0;
}