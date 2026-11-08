/* Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

Sample Test Cases:
Input 1:
Input File (input.txt): Hello World\nC programming
Output 1:
Output File (output.txt): HELLO WORLD\nC PROGRAMMING
*/
#include <stdio.h>
#include <ctype.h>

int main(void) {
    FILE *fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: input.txt does not exist!\n");
        return 1;
    }
    FILE *fout = fopen("output.txt", "w");
    if (fout == NULL) {
        fclose(fin);
        printf("Error: Could not create output.txt!\n");
        return 1;
    }
    int ch;
    while ((ch = fgetc(fin)) != EOF) {
        fputc(toupper(ch), fout);
    }
    fclose(fin);
    fclose(fout);
    return 0;
}