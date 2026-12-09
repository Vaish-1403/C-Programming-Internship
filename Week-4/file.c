#include <stdio.h>
struct Student {
    char name[50];
    int age;
    float marks;
};
int main() {
    struct Student s;
    FILE *fp;
    printf("Enter name: ");
    scanf("%49s", s.name);
    printf("Enter age: ");
    scanf("%d", &s.age);
    printf("Enter marks: ");
    scanf("%f", &s.marks);
    fp = fopen("student.dat", "wb");
    if (fp == NULL) {
        printf("File cannot be opened");
        return 1;
    }
    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);
    fp = fopen("student.dat", "rb");
    if (fp == NULL) {
        printf("File cannot be opened");
        return 1;
    }
    fread(&s, sizeof(s), 1, fp);
    printf("\nStudent Details:\n");
    printf("Name: %s\n", s.name);
    printf("Age: %d\n", s.age);
    printf("Marks: %.2f\n", s.marks);

    fclose(fp);
    return 0;
}
