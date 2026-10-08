/* Q91: Remove all vowels from a string.

Sample Test Cases:
Input 1:
education
Output 1:
dctn
*/
#include <stdio.h>

int main(void) {
    char s[1000];
    if (fgets(s, sizeof(s), stdin)) {
        int w = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            char ch = s[i];
            char lo = (ch >= 'A' && ch <= 'Z') ? ch + 32 : ch;
            if (lo != 'a' && lo != 'e' && lo != 'i' && lo != 'o' && lo != 'u') {
                s[w++] = ch;
            }
        }
        s[w] = '\0';
        printf("%s", s);
    }
    return 0;
}