#include <stdio.h>

int main(void)
{
    int number = 0;
    if (scanf("%d", &number) != 1)
    {
        return 1;
    }
    int count = 1;
    for (int i = number; i > 0; i--)
    {
        for (int j = i; j > 0; j--)
        {
            printf("%02d", count);
            count++;
        }
        printf("\n");
    }
    return 0;
}