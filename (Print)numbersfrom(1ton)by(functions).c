#include <stdio.h>

void Numberprint(int n)           //void means (no datatype) is defined..
    {
        for(int i=1; i<=n; i++)
        {
            printf("%d\n", i);
        }
    }
    int main()
    {
        int n;
        scanf("%d" , &n);
        Numberprint(n);
    }
