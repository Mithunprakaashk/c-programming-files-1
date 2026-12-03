#include<stdio.h>
int main()
{
int fact=1,i=1,n;
printf("Enter a number: ");
scanf("%d",&n);
calculate:
fact=fact*i;
i++;
if(i<=n)
goto calculate;
printf("Factorial of number is:%d",fact);
return 0;
}
