/* Q100: Print all sub-strings of a string.

Sample Test Cases:
Input 1:
abc
Output 1:
a,ab,abc,b,bc,c
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (scanf("%999s", s) == 1) {
        size_t len = strlen(s);
        int first = 1;
        for (size_t i = 0; i < len; i++) {
            for (size_t j = i; j < len; j++) {
                if (!first) putchar(',');
                first = 0;
                for (size_t k = i; k <= j; k++) putchar(s[k]);
            }
        }
        putchar('\n');
    }
    return 0;
}