#include<stdio.h>
int main()
{
    int m,n,i,j,a[100][100];
    printf("enter no of rows:");
    scanf("%d",&m);
    printf("enter no of columns:");
    scanf("%d",&n);
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("array1\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    printf("transpose of array1\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d",a[j][i]);
        }
        printf("\n");
    }
    return 0;
}
