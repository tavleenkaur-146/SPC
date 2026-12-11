#include <stdio.h>

int add(int a, int b)           
    {
        return a+b;
    }

    int main()
    {
        int res= add(60,40);
        printf("%d\n" , res);
        printf("%d" , add(59,63));
    }
