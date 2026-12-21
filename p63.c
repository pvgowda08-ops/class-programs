#include<stdio.h>
int sum();
void main()
{
x=sum();
printf("Result=%d\n",x);
}
int sum()
{
int a,b,x;
printf("Enter two numbers\n");
scanf(%d%d",&a,&b);
x=a+b;
return x;
}
