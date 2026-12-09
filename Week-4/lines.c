#include <stdio.h>
int main() {
    FILE *fp;
    char ch;
    int count = 0;
    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("File cannot be opened");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') {
            count++;
        }
    }
    printf("Number of lines: %d", count);
    fclose(fp);
    return 0;
}
