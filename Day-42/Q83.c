/* Q83: Count vowels and consonants in a string.

Sample Test Cases:
Input 1:
hello
Output 1:
Vowels=2, Consonants=3
*/
#include <stdio.h>

int main(void) {
    char s[1000];
    if (fgets(s, sizeof(s), stdin)) {
        int v = 0, c = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            char ch = s[i];
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
                char lo = (ch >= 'A' && ch <= 'Z') ? ch + 32 : ch;
                if (lo == 'a' || lo == 'e' || lo == 'i' || lo == 'o' || lo == 'u') v++;
                else c++;
            }
        }
        printf("Vowels=%d, Consonants=%d\n", v, c);
    }
    return 0;
}