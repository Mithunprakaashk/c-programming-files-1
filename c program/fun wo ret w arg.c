#include<stdio.h>
void sub(int x,int y)
{
    int z;
    z=x-y;
    printf("sub:%d",z);
}
void main()
{
    int x,y;
    printf("Enter x and y values:");
    scanf("%d%d",&x,&y);
    sub(x,y);
}
