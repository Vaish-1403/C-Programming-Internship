#include<stdio.h>
struct student{
char name[100];
int marks;
int age;
}s;
int main(){
    printf("Enter the name:\n");
scanf("%s",s.name);
printf("Enter age:\n");
scanf("%d",&s.age);
printf("Enter marks:\n");
scanf("%d",&s.marks);
printf("The details are:\n Name: %s\n Marks: %d\n Age:%d\n",s.name,s.marks,s.age);
return 0;
}
