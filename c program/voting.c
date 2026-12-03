#include<stdio.h>
int main()
{
int n;

printf("enter your age: ");
scanf("%d",&n);
if(n>=18)
{
printf("your are eligible for vote");
}
else
{
printf("Sorry you are not eligible for voting");
}
return 0;
}
