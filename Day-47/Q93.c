/* Q93: Check if two strings are anagrams of each other.

Sample Test Cases:
Input 1:
listen silent
Output 1:
Anagrams

Input 2:
hello world
Output 2:
Not anagrams
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char a[1000], b[1000];
    if (scanf("%999s %999s", a, b) == 2) {
        if (strlen(a) != strlen(b)) {
            printf("Not anagrams\n");
            return 0;
        }
        int freq[256] = {0};
        for (int i = 0; a[i]; i++) {
            freq[(unsigned char)a[i]]++;
            freq[(unsigned char)b[i]]--;
        }
        for (int i = 0; i < 256; i++) {
            if (freq[i] != 0) {
                printf("Not anagrams\n");
                return 0;
            }
        }
        printf("Anagrams\n");
    }
    return 0;
}