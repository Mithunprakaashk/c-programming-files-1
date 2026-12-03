#include<stdio.h>
int main()
{
    int m,n,i,j;
    printf("Enter the size of the array:\n");
    scanf("%d",&m);
    printf("Enter the no.of columns");
    scanf("%d",&n);
    int array[m][n];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("Enter the [%d][%d]",i,j);
            scanf("%d",&array[i][j]);
        }
    }

    int transmatrix[n][m];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            transmatrix[j][i]=array[i][j];
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            printf("%d  ",transmatrix[i][j]);

        }
        printf("\n");
        }
        return 0;
        }
