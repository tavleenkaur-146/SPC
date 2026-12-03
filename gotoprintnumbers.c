#include <stdio.h>

int main()
{
    int n = 1;
    jump:
    printf("%d " , n);
    n++;
    if(n<=10)
    goto jump;
    
    return 0;
}
