#include <stdio.h>

int main(void)
{
    int number = 0;
    if (scanf("%d", &number) != 1)
    {
        return 1;
    }
    int arr[105];
    for (int i = 0; i < number; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            return 1;
        }
    }
    int min = 1000;
    for (int k = 0; k < number; k++)
    {
        if (min > arr[k])
        {
            min = arr[k];
        }
    }
    printf("%d\n", min);
    return 0;
}