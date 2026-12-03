#include<stdio.h>
int main()
{
int i=2,n;
printf("Enter a n number:");
scanf("%d",&n);
print:
printf("%d\n",i);
i=i+2;
if(i<=n)
goto print;
return 0;
}
