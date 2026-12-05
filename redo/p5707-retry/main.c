#include <stdio.h>

#define LITTER 10
#define TIME 8

int main(void)
{
    int s, v;
    if (scanf("%d %d", &s, &v) != 2)
    {
        return 1;
    }
    int time = (s + v - 1) / v;
    int total = 0;
    if (LITTER + time < TIME * 60)
    {
        total = TIME * 60 - LITTER - time;
        printf("%02d:%02d\n", total / 60, total % 60);
    }
    else if (LITTER + time == TIME * 60)
    {
        printf("00:00\n");
    }
    else
    {
        total = (TIME + 24) * 60 - LITTER - time;
        printf("%02d:%02d\n", total / 60, total % 60);
    }
    return 0;
}