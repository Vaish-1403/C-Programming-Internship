#include <stdio.h>
int main() {
    FILE *fp;
    char data[100];
    fp = fopen("sample.txt", "a");
    if (fp == NULL) {
        printf("File cannot be opened");
        return 1;
    }
    printf("Enter data to append: ");
    fgets(data, sizeof(data), stdin);
    fprintf(fp, "%s", data);
    printf("Data appended successfully!");
    fclose(fp);
    return 0;
}
