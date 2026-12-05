#include <stdio.h>

int main(void)
{
    int length = 0;
    int m = 0;
    if (scanf("%d %d", &length, &m) != 2)
    {
        return 1;
    }
    int arr[100005];
    for (int i = 0; i <= length; i++)
    {
        arr[i] = 1;
    }
    int start = 0, end = 0;
    for (int i = 0; i < m; i++)
    {
        if (scanf("%d %d", &start, &end) != 2)
        {
            return 1;
        }
        for (int k = start; k <= end; k++)
        {
            arr[k] = 0;
        }
    }
    int count = 0;
    for (int k = 0; k <= length; k++)
    {
        if (arr[k] == 1)
        {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}