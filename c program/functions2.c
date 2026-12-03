#include<stdio.h>
int sub(int x,int y)
{
    int z;
    z=x-y;
    printf("sub:%d",z);
}
int main()
{
    int x,y;
    printf("Enter x and y values:");
    scanf("%d%d",&x,&y);
    sub(x,y);
}
