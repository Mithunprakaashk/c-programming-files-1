#include<stdio.h>

int main()
{
    int a[100];
    int n, i;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int *left = a;
    int *right = a + n - 1;

    while(left < right)
    {
        while(left < right && *left < 0)
            left++;

        while(left < right && *right >= 0)
            right--;

        if(left < right)
        {
            int temp = *left;
            *left = *right;
            *right = temp;
        }
    }

    printf("Array after rearranging:\n");
    int *p = a;
    while(p < a + n)
    {
        printf("%d ", *p);
        p++;
    }

    return 0;
}

