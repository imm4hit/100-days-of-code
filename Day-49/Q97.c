/* Q97: Print the initials of a name.

Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[1000];
    if (fgets(s, sizeof(s), stdin)) {
        size_t len = strcspn(s, "\r\n");
        s[len] = '\0';
        char *tok = strtok(s, " \t");
        while (tok != NULL) {
            printf("%c.", (char)toupper((unsigned char)tok[0]));
            tok = strtok(NULL, " \t");
        }
        printf("\n");
    }
    return 0;
}