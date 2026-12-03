#include<stdio.h>

int main()
{
    int a[100], b[100];
    int n;
    int i, j, flag = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter the elements of first array:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the elements of second array:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(*(a + (i + j) % n) != *(b + j))
                break;
        }

        if(j == n)
        {
            flag = 1;
            break;
        }
    }

    if(flag)
        printf("Circular Rotation");
    else
        printf("Not Circular Rotation");

    return 0;
}
