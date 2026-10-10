/* Q95: Check if one string is a rotation of another.

Sample Test Cases:
Input 1:
abcde deabc
Output 1:
Rotation

Input 2:
abc acb
Output 2:
Not rotation
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char a[1000], b[1000], dbl[2005];
    if (scanf("%999s %999s", a, b) == 2) {
        if (strlen(a) != strlen(b)) {
            printf("Not rotation\n");
            return 0;
        }
        strcpy(dbl, a);
        strcat(dbl, a);
        if (strstr(dbl, b) != NULL) {
            printf("Rotation\n");
        } else {
            printf("Not rotation\n");
        }
    }
    return 0;
}