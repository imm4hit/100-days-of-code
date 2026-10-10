/* Q96: Reverse each word in a sentence without changing the word order.

Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (fgets(s, sizeof(s), stdin)) {
        size_t len = strcspn(s, "\r\n");
        s[len] = '\0';
        size_t i = 0;
        while (i < len) {
            while (i < len && s[i] == ' ') i++;
            size_t start = i;
            while (i < len && s[i] != ' ') i++;
            size_t end = i > 0 ? i - 1 : 0;
            while (start < end) {
                char tmp = s[start];
                s[start] = s[end];
                s[end] = tmp;
                start++;
                end--;
            }
        }
        printf("%s\n", s);
    }
    return 0;
}