#include <stdio.h>

// no days, months, years
int totalSeconds(int hours, int minutes, int seconds)
{
    return hours * 3600 + minutes * 60 + seconds;
}

int main(void)
{
    int hours;
    int minutes;
    int seconds;

    printf("How many hours? ");
    scanf("%d", &hours);

    printf("How many minutes?\n");
    scanf("%d", &minutes);

    printf("How many seconds?\n");
    scanf("%d", &seconds);

    int total = totalSeconds(hours, minutes, seconds);
    printf("That is %d total seconds\n", total);

    return 0;
}