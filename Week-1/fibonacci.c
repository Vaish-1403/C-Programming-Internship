#include<stdio.h>
int main()
{
  int n;
int fibo=0;
int a=0,b=1;
printf("Enter number of elements in fibonacci series to be printed:");
scanf("%d",&n);
  printf("%d\n",a);
for(int i=1;i<n;i++){
fibo=a+b;
a=b;
b=fibo;
printf("%d\n",fibo);
}
return 0;
}
