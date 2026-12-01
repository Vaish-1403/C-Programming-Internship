#include<stdio.h>
int main()
{
  int a,b;
int choice;
printf("Enter the numbers: ");
scanf("%d %d",&a,&b);
printf("Choose the Operation to be performed:\n");
printf("1. Addition\n");
printf("2. Subtraction\n");
printf("3. Multiplication\n");
printf("4. Division\n");
scanf("%d",&choice);
switch(choice)
{
case 1:
printf("Result: %d",a+b);
  break;
  case 2:
  printf("Result: %d",a-b);
  break;
case 3:
printf("Result: %d",a*b);
break;
case 4:
if(b!=0)
  printf("Result: %.2f",(float)a/b);
else
  printf("Division not Valid");
break;

default: 
printf("Invalid choice");
}
return 0;
}
