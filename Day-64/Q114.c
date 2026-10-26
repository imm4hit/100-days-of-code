/* Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[10000];
    if (fgets(s, sizeof(s), stdin)) {
        size_t len = strcspn(s, "\r\n");
        s[len] = '\0';
        int last[256];
        for (int i = 0; i < 256; i++) last[i] = -1;
        int best = 0, start = 0;
        for (int i = 0; i < (int)len; i++) {
            unsigned char ch = (unsigned char)s[i];
            if (last[ch] >= start) start = last[ch] + 1;
            last[ch] = i;
            if (i - start + 1 > best) best = i - start + 1;
        }
        printf("%d\n", best);
    }
    return 0;
}