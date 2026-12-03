#include<stdio.h>
int x,y,z,w;
int add()
{
    printf("Enter a value x and y:");
    scanf("%d%d",&x,&y);
    z=x+y;
    return z;
}
int main()
{
   w=add();
   printf("sum of the values: %d",w);
}
