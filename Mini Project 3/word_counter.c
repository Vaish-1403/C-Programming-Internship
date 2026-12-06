#include <stdio.h>
int main()
{
    char str[200];
    char *p;
    int count = 0;
    printf("Enter a sentence: ");
    scanf(" %[^\n]", str);
    p = str;
    while(*p != '\0')
    {
        if(*p != ' ' && (p == str || *(p - 1) == ' '))
        {
            count++;
        }
        p++;
    }
    printf("Total number of words: %d", count);
    return 0;
}
