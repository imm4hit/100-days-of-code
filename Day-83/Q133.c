/* Q133: Create an enum for months and print how many days each month has.

Sample Test Cases:
Input 1:
FEB
Output 1:
28 or 29 days
*/
#include <stdio.h>
#include <string.h>

enum Month { JAN, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main(void) {
    char m[10];
    if (scanf("%9s", m) == 1) {
        const char *codes[] = {"JAN","FEB","MAR","APR","MAY","JUN","JUL","AUG","SEP","OCT","NOV","DEC"};
        int found = -1;
        for (int i = 0; i < 12; i++) {
            if (strcmp(m, codes[i]) == 0) { found = i; break; }
        }
        switch ((enum Month)found) {
            case FEB: printf("28 or 29 days\n"); break;
            case APR: case JUN: case SEP: case NOV: printf("30 days\n"); break;
            case JAN: case MAR: case MAY: case JUL: case AUG: case OCT: case DEC:
                printf("31 days\n"); break;
            default: printf("Invalid month\n");
        }
    }
    return 0;
}