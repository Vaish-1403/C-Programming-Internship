#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, i;
    int *arr;
    printf("Enter array size: ");
    scanf("%d", &n);
    arr = (int*)malloc(n * sizeof(int));
    if(arr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Array elements: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    free(arr);
    return 0;
}
