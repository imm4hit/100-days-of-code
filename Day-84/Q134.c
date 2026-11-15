/* Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed
*/
#include <stdio.h>
#include <string.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main(void) {
    char s[20];
    if (scanf("%19s", s) == 1) {
        enum Status st;
        if (strcmp(s, "SUCCESS") == 0) st = SUCCESS;
        else if (strcmp(s, "FAILURE") == 0) st = FAILURE;
        else if (strcmp(s, "TIMEOUT") == 0) st = TIMEOUT;
        else {
            printf("Unknown status\n");
            return 0;
        }
        switch (st) {
            case SUCCESS: printf("Operation succeeded\n"); break;
            case FAILURE: printf("Operation failed\n"); break;
            case TIMEOUT: printf("Operation timed out\n"); break;
        }
    }
    return 0;
}