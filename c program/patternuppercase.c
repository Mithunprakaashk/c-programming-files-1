#include<stdio.h>
int main()
{
int i,j,n;
char k=65;
printf("Enter a number:");
scanf("%d",&n);
for(i=1;i<n;i++)
{
    for(j=1;j<i;j++)
{
    printf("%c ",k);
}
k++;
printf("\n");
}
return 0;
}

#include<stdio.h>
int main()
{
int i,j,n;
char k=65;
printf("Enter a value:");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
for(j=1;j<=i;j++)
{
printf("%c ",k);
}
k++;
printf("\n");
}
return 0;
}
