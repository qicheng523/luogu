#include <stdbool.h>
#include <stdio.h>

bool isprime(int integer);

int main(void)
{
    int number = 0;
    if (scanf("%d", &number) != 1)
    {
        return 1;
    }
    if (number == 1)
    {
        printf("0\n");
        return 0;
    }
    int i = 2;
    int count = 0;
    int sum = 0;
    int arr[1000];
    do
    {
        if (isprime(i))
        {
            sum += i;
            arr[count] = i;
            count ++;
        }
        i++;
    }while (i <= number - sum);
    for (int k = 0; k < count; k++)
    {
        printf("%d\n", arr[k]);
    }
    printf("%d\n", count);
    return 0;
}

bool isprime(int integer)
{
    for (int i = 2; i < integer; i++)
    {
        if (integer % i == 0)
        {
            return 0;
        }
    }
    return 1;
}