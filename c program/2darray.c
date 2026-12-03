#include<stdio.h>
int main()
{

    int m,n,a[5][5],i,j;
    printf("Enter a number of rows: ");
    scanf("%d",&m);
    printf("Enter a number of columns ");
    scanf("%d",&n);
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {

            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {

            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
