#include<stdio.h>
int main()
{
    int a;
    printf("Enter your age: ");
    scanf("%d",&a);
    if(a>=18)
    {
        printf("Your are eligible for vote");
    }
    else{
        printf("sorry you are not eligible for vote");
        }
    return 0;
}
