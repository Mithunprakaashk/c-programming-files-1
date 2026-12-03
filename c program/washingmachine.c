#include <stdio.h>

int main()
{
    int w;
    printf("Enter a gram of cloth: ");
    scanf("%d", &w);

    if(w < 0)
        printf("INVALID INPUT");
    else if(w == 0)
        printf("Time Estimated: 0 minutes");
    else if(w <= 2000)
        printf("Time Estimated: 25 minutes");
    else if(w <= 4000)
        printf("Time Estimated: 35 minutes");
    else if(w <= 7000)
        printf("Time Estimated: 45 minutes");
    else
        printf("OVERLOADED");

    return 0;
}
