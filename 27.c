#include <stdio.h>

int main()
{
    int n;
    printf("enter number\n");
    scanf("%d" , &n);
    if(n>0)
    {
        printf("no. is positive\n");
    }
    else if(n==0)
    {
        printf("no. is zero\n");
    }
    else
    {
        printf("no. is negative\n");
    }
}
