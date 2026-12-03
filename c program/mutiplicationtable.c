#include<stdio.h>
int main()
{
int i=1,n;
printf("Enter a multiplication table:");
scanf("%d",&n);
table:
printf("%d*%d=%d\n",i,n,i*n);
i++;
if(i<=10)
goto table;
return 0;
}
