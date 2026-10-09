/* Q94: Find the longest word in a sentence.

Sample Test Cases:
Input 1:
I love programming
Output 1:
programming
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[1000];
    if (fgets(line, sizeof(line), stdin)) {
        size_t len = strcspn(line, "\r\n");
        line[len] = '\0';
        char best[1000] = "";
        char *tok = strtok(line, " \t");
        while (tok != NULL) {
            if (strlen(tok) > strlen(best)) {
                strcpy(best, tok);
            }
            tok = strtok(NULL, " \t");
        }
        printf("%s\n", best);
    }
    return 0;
}