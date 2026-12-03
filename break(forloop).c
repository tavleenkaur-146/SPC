#include <stdio.h>

int main()
{
    for(int i=1; i<=5; i++)
    {
        if(i==4)
        {
            break;
        }                // break terminates(stops) the code at that point.
        printf("%d\n" , i);
    }
}