/* Q120: Write a program to take a string input. Change it to sentence case.

Sample Test Cases:
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic

Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.

Input 3:
str = We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.
*/
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char s[1000];
    if (fgets(s, sizeof(s), stdin)) {
        int new_word = 1;
        for (int i = 0; s[i] != '\0'; i++) {
            if (isspace((unsigned char)s[i])) {
                new_word = 1;
            } else {
                if (new_word && isalpha((unsigned char)s[i])) {
                    s[i] = (char)toupper((unsigned char)s[i]);
                } else if (!new_word && isalpha((unsigned char)s[i])) {
                    s[i] = (char)tolower((unsigned char)s[i]);
                }
                new_word = 0;
            }
        }
        printf("%s", s);
    }
    return 0;
}