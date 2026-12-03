#include<stdio.h>

int main()
{
    int a[4][4], i, j;

    printf("Enter 16 elements:\n");

    for(i=0;i<4;i++)
        for(j=0;j<4;j++)
            scanf("%d",&a[i][j]);

    for(i=0;i<4;i++)
        for(j=0;j<4;j++)
            if(i>j)
                a[i][j]=0;

    printf("\nMatrix:\n");

    for(i=0;i<4;i++)
    {
        for(j=0;j<4;j++)
            printf("%d ",a[i][j]);
        printf("\n");
    }

    return 0;
}
