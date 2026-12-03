#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int a[n];
    int pcount = 0, ncount = 0;
    printf("Enter array elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i] > 0)
            pcount++;
        else if(a[i] < 0)
            ncount++;
    }
    printf("Negative count = %d\n", ncount);
    printf("Positive count = %d\n", pcount);
    return 0;
}

