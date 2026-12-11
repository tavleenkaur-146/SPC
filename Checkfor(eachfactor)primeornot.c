#include <stdio.h>

int main()
{
    // Write a program to check whether a no. is prime or not..
    int n;
    scanf("%d" , &n);
    int i=2;
    while(i<n)
    {
        if(n%i==0)
        {
            printf("not prime for %d\n" , i);
        }
        else
        {
            printf("prime for %d\n" , i);
        }
        i++;
    }
}