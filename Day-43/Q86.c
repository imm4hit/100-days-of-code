/* Q86: Check if a string is a palindrome.

Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not palindrome
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (fgets(s, sizeof(s), stdin)) {
        size_t len = strcspn(s, "\r\n");
        s[len] = '\0';
        int pal = 1;
        for (size_t i = 0, j = len ? len - 1 : 0; i < j; i++, j--) {
            if (s[i] != s[j]) {
                pal = 0;
                break;
            }
        }
        printf("%s\n", pal ? "Palindrome" : "Not palindrome");
    }
    return 0;
}