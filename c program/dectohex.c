#include<stdio.h>
int main()
{
int rem,i=0,j,n;
char hex[20];
printf("Enter the decimal values:");
scanf("%d",&n);
while(n>0)
{
    rem=n%16;
    switch(rem)
    {
    case 10:
        hex[i]='A';
        break;
    case 11:
        hex[i]='B';
        break;
    case 12:
        hex[i]='C';
        break;
    case 13:
        hex[i]='D';
        break;
    case 14:
        hex[i]='E';
        break;
    case 15:
        hex[i]='F';
        break;

    }
    i++;
    n=n/16;

}
for(j=i-1;j>=0;j--)
{
    printf("%c",hex[j]);

}
return 0;
}
