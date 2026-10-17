/* Q105: Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than floor(n / 2) times. Print -1 if no such element exists.

Sample Test Cases:
Input 1:
nums = [3,2,3]
Output 1:
3

Input 2:
nums = [2,2,1,1,1,2,2]
Output 2:
2

Input 3:
nums = [2,2,1,1,1,2,2,3]
Output 3:
-1
*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) == 1 && n > 0) {
        int nums[n];
        for (int i = 0; i < n; i++) scanf("%d", &nums[i]);
        int cand = nums[0], cnt = 1;
        for (int i = 1; i < n; i++) {
            if (cnt == 0) {
                cand = nums[i];
                cnt = 1;
            } else if (nums[i] == cand) {
                cnt++;
            } else {
                cnt--;
            }
        }
        int freq = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == cand) freq++;
        }
        printf("%d\n", freq > n / 2 ? cand : -1);
    }
    return 0;
}