/* Q41: Write a program to swap the first and last digit of a number.

Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char num[50];
    if (scanf("%49s", num) == 1) {
        int len = strlen(num);
        if (len > 1) {
            char tmp = num[0];
            num[0] = num[len - 1];
            num[len - 1] = tmp;
        }
        printf("%s\n", num);
    }
    return 0;
}