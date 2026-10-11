/* Q98: Print initials of a name with the surname displayed in full.

Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[1000];
    if (fgets(s, sizeof(s), stdin)) {
        size_t len = strcspn(s, "\r\n");
        s[len] = '\0';
        char *words[100];
        int count = 0;
        char *tok = strtok(s, " \t");
        while (tok != NULL && count < 100) {
            words[count++] = tok;
            tok = strtok(NULL, " \t");
        }
        for (int i = 0; i < count - 1; i++) {
            printf("%c.", (char)toupper((unsigned char)words[i][0]));
        }
        if (count > 0) {
            if (count > 1) putchar(' ');
            printf("%s\n", words[count - 1]);
        }
    }
    return 0;
}