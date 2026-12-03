#include<stdio.h>

void linearsearch(int a[],int key,int n)
{
    int b=0;
    for(int i=0;i<n;i++)
    {
        if(key==a[i])
        {
        b=1;
        printf("Element found in %d position",i+1);
        }

    }
}
int main(){
int a[100];
int i,key,n;
printf("Enter the number elements:");
scanf("%d",&n);
printf("Enter %d element:\n",n);
for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter key:");
    scanf("%d",&key);===
    linearsearch(a,key,n);
}
