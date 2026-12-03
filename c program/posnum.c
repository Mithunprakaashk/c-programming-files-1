#include<stdio.h>
int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d",&a);
    if(a == 50)
    {
        printf("just pass");
    }
    else if(a>50)
    {
        printf("pass");
    }
    else
    {
        printf("fail");
    }
    return 0;
}
