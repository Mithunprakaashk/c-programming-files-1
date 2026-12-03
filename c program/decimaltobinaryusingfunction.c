#include <stdio.h>

void rotateLeft(int *arr, int n, int k)
{
    int i, temp;

    k = k % n;

    for (i = 0; i < k; i++)
    {
        temp = *arr;

        int *p = arr;
        while (p < arr + n - 1)
        {
            *p = *(p + 1);
            p++;
        }

        *(arr + n - 1) = temp;
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    int k = 7;

    rotateLeft(arr, n, k);

    printf("Array after left rotation: ");

    int *p = arr;
    while (p < arr + n)
    {
        printf("%d ", *p);
        p++;
    }

    return 0;
}
