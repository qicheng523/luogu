#include <stdio.h>

int main(void)
{
    int n = 0;
    int k = 0;
    if (scanf("%d %d", &n, &k) != 2)
    {
        return 1;
    }
    int asum = 0, bsum = 0;
    int a = 0, b = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i % k == 0)
        {
            a++;
            asum += i;
        }
        else
        {
            b++;
            bsum += i;
        }
    }
    printf("%.1lf %.1lf", asum / (a * 1.0), bsum / (b * 1.0));
    return 0;
}