#include<stdio.h>

int main()
{
    int t,i;
    int e[100],l[100];
    int guests=0,max=0;
   printf("Enter the t value\n");
    scanf("%d",&t);

    for(i=0;i<t;i++)
        scanf("%d",&e[i]);

    for(i=0;i<t;i++)

        scanf("%d",&l[i]);

    for(i=0;i<t;i++)
    {
        guests=guests+e[i]-l[i];

        if(guests>max)
            max=guests;
    }

    printf("%d",max);

    return 0;
}
