#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

char *busstops[] = {"HA", "GA", "IC", "HA", "TE", "LU", "NI", "CA"};
int path[] = {800, 600, 750, 900, 1400, 1200, 1100, 1500};

int getIndex(char stop[])
{
    int i;

    stop[0] = toupper(stop[0]);
    stop[1] = toupper(stop[1]);

    for (i = 0; i < 8; i++)
    {
        if (strcmp(stop, busstops[i]) == 0)
        {
            return i;
        }
    }

    return -1;
}

void getFare(char source[], char destination[])
{
    int s, d;
    int distance = 0;
    double fare;
    int i;

    s = getIndex(source);
    d = getIndex(destination);

    if (s == -1 || d == -1 || s == d)
    {
        printf("INVALID OUTPUT");
        return;
    }

    i = s;

    while (i != d)
    {
        distance = distance + path[i];
        i = (i + 1) % 8;
    }

    fare = ceil((distance * 5.0) / 1000);

    printf("%.1f INR", fare);
}

int main()
{
    char source[10];
    char destination[10];

    printf("Enter Source: ");
    scanf("%s", source);

    printf("Enter Destination: ");
    scanf("%s", destination);

    getFare(source, destination);

    return 0;
}
