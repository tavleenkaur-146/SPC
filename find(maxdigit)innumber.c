#include <stdio.h>

int main()
{
    // Write a C program to find maximum digit in a number.
    int n, rem;
    scanf("%d", &n);
    int max = 0;
    while (n > 0)
    {
        rem = n % 10;
        if (rem > max)
        {
            max = rem;
        }
        n = n / 10;
    }
    printf("%d", max);
}