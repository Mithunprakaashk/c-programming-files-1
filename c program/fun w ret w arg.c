#include<stdio.h>
int sub(int x,int y)
{

   return x - y;

}
int main()
{
    int x,y,z;
    printf("Enter x and y values: ");
    scanf("%d%d",&x,&y);
    z=sub(x,y);
    printf("sub of the values are: %d",z);
    return 0;

}
