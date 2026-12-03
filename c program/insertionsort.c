#include<stdio.h>
int main()
{
    int n,arr[100],i,j,temp;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Before bubble sort\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\nAfter bubble sort\n");
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i;j++)
            {
                if(arr[j]>arr[j+1])
                {
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
