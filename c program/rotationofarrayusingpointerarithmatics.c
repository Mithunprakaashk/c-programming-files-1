#include <stdio.h>

int main()
{
    int a[10], temp[10], n, k;
    int *p = a, *t = temp;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", p + i);

    printf("Enter K: ");
    scanf("%d", &k);

    k = k % n;

    for (int i = 0; i < n; i++)
        *(t + i) = *(p + (i + k) % n);

    for (int i = 0; i < n; i++)
        *(p + i) = *(t + i);

    printf("Rotated array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(p + i));

    return 0;
}

