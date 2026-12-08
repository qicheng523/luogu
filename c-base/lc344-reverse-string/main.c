#include <stdio.h>
#include <string.h>

void reverse_string(char *s, int sSize);

int main(void)
{
    char s[] = " ";
    int sSize = (int)strlen(s);
    reverse_string(s, sSize);
    printf("%s\n", s);
    return 0;
}

void reverse_string(char *s, int sSize)
{
    int left = 0;
    int right = sSize - 1;
    char tmp;
    while (left < right)
    {
        tmp = s[left];
        s[left] = s[right];
        s[right] = tmp;
        left++;
        right--;
    }
}