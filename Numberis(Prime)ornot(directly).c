#include <stdio.h>

int main()
{
    // Write a program to check whether a no. is prime or not..
    int n;
    int is_prime=1;
    scanf("%d" , &n);
    
    for(int i=2; i<n; i++)
    {
        if(n%i==0)
        {
            is_prime= 0;
            break;
        }
    }
    if(is_prime==1)
    {
        printf("Prime");
    }
    else
    {
        printf("Not prime");
    }
}
