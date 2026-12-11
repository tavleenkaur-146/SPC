#include <stdio.h>
    int factorial(int n)
    {
        int mul = 1;
        for(int i=1; i<=n; i++)
        {
            mul = mul*i;
        }
        return mul;
    }
    
int main()
{
    int num;
    scanf("%d" , &num);
    // factorial(num);
    int res = factorial(num);
    printf("%d" , &res);
    return 0;
}
    