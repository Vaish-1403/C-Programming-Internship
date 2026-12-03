#include <stdio.h>
int calculateTotal(int marks[], int n)
{
    int total = 0;
    for(int i = 0; i < n; i++)
    {
        total = total + marks[i];
    }
    return total;
}
float calculateAverage(int total, int n)
{
    return (float)total / n;
}
int main()
{
    int n, total;
    char name[50];
    printf("Enter student name: ");
    scanf("%49s", name);
    printf("Enter number of subjects: ");
    scanf("%d", &n);
    if(n <= 0)
    {
        printf("Invalid number of subjects");
        return 0;
    }
    int marks[n];
    printf("Enter marks in %d subjects:\n", n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }
    total = calculateTotal(marks, n);
    float average = calculateAverage(total, n);
    printf("\n-Student Result-\n");
    printf("Student Name: %s\n", name);
    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", average);
    return 0;
}
