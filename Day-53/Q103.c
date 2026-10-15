/* Q103: Write a Program to take an array of integers as input, calculate the pivot index of this array. The pivot index is the index where the sum of all the numbers strictly to the left of the index is equal to the sum of all the numbers strictly to the index's right. Print the leftmost pivot index. If no such index exists, print -1.

Sample Test Cases:
Input 1:
nums = [1,7,3,6,5,6]
Output 1:
3

Input 2:
nums = [1,2,3]
Output 2:
-1

Input 3:
nums = [2,1,-1]
Output 3:
0
*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) == 1 && n > 0) {
        int nums[n];
        long long total = 0;
        for (int i = 0; i < n; i++) {
            scanf("%d", &nums[i]);
            total += nums[i];
        }
        long long left = 0;
        for (int i = 0; i < n; i++) {
            if (left == total - left - nums[i]) {
                printf("%d\n", i);
                return 0;
            }
            left += nums[i];
        }
        printf("-1\n");
    }
    return 0;
}