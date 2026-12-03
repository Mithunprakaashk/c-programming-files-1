#include<stdio.h>
int main()
{
int i,a[]={17,28,46,32,94};
int *ptr;
ptr=a;

for(i=0;i<5;i++)
{
printf("%d in address of %d\n",*(ptr+i),(ptr+i));
}
return 0;
}
