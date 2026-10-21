/* Q109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

Sample Test Cases:
Input 1:
arr = [100, 200, 300, 400], k = 2
Output 1:
700

Input 2:
arr = [1, 4, 2, 10, 23, 3, 1, 0, 20], k = 4
Output 2:
39

Input 3:
arr = [100, 200, 300, 400], k = 1
Output 3:
400
*/
#include <stdio.h>

int main(void) {
    int n, k;
    if (scanf("%d", &n) == 1 && n > 0) {
        int arr[n];
        for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
        scanf("%d", &k);
        if (k > n || k <= 0) return 0;
        int win = 0;
        for (int i = 0; i < k; i++) win += arr[i];
        int best = win;
        for (int i = k; i < n; i++) {
            win += arr[i] - arr[i - k];
            if (win > best) best = win;
        }
        printf("%d\n", best);
    }
    return 0;
}