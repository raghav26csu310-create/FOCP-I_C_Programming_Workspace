#include <stdio.h>

int main()
{
    int totalSeconds;
    int hours, minutes, seconds;
    int remaining;

    scanf("%d", &totalSeconds);

    hours = totalSeconds / 3600;

    remaining = totalSeconds % 3600;

    minutes = remaining / 60;

    seconds = remaining % 60;

    printf("%d %d %d", hours, minutes, seconds);

    return 0;
}