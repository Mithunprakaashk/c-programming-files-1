#include<stdio.h>
void add()
{
    int x,y,z;
    printf("Enter x and y values:");
    scanf("%d%d",&x,&y);
    z=x+y;
    printf("sum: %d",z);
}
int main()
{
    add();
}
