#include <stdio.h>

int main()
{
    // Write a C program to count even and odd digits in a number.
    int n,rem;
    scanf("%d", &n);
    int even=0;
    int odd=0;
    while(n>0)
    {
        rem=n%10;
        if(rem%2==0)
        {
            even=even+1;
        }
        else
        {
            odd=odd+1;
        }
        n=n/10;
    }
    printf("%d %d", even,odd);
}
