/* Q52: Write a program to print the following pattern:
*

*
*
*

*
*
*
*
*

*
*
*

*

Sample Test Cases:
Input 1:
Output 1:
Pattern with stars spaced irregularly as shown.
*/
#include <stdio.h>

int main(void) {
    int counts[] = {1, 3, 5, 3, 1};
    for (int g = 0; g < 5; g++) {
        for (int i = 0; i < counts[g]; i++) {
            printf("*\n");
        }
        if (g < 4) printf("\n");
    }
    return 0;
}