#include<stdio.h>
int main()
{
    int a[20][20],b[20][20],c[20][20],i,j,m,n;
    printf("Enter m and n value:");
    scanf("%d%d",&m,&n);
    printf("Enter a number A:");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter a number B");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("Matrix of addition\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
         c[i][j]=a[i][j]+b[i][j];
        printf("%d ",c[i][j]);
        }
        printf("\n");
    }
}
