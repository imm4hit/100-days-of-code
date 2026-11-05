/* Q124: Take two filenames from the user - a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt
*/
#include <stdio.h>

int main(void) {
    char src[256], dst[256];
    if (scanf("%255s %255s", src, dst) == 2) {
        FILE *fsrc = fopen(src, "r");
        if (fsrc == NULL) {
            printf("Error: Source file does not exist!\n");
            return 1;
        }
        FILE *fdst = fopen(dst, "w");
        if (fdst == NULL) {
            fclose(fsrc);
            printf("Error: Could not open destination file!\n");
            return 1;
        }
        int ch;
        while ((ch = fgetc(fsrc)) != EOF) {
            fputc(ch, fdst);
        }
        fclose(fsrc);
        fclose(fdst);
        printf("File copied successfully to %s\n", dst);
    }
    return 0;
}