/* Q85: Reverse a string.

Sample Test Cases:
Input 1:
abcd
Output 1:
dcba
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (fgets(s, sizeof(s), stdin)) {
        size_t len = strcspn(s, "\r\n");
        s[len] = '\0';
        for (size_t i = 0, j = len ? len - 1 : 0; i < j; i++, j--) {
            char tmp = s[i];
            s[i] = s[j];
            s[j] = tmp;
        }
        printf("%s\n", s);
    }
    return 0;
}