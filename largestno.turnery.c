#include <stdio.h>

int main()
{
   int a,b;
   scanf("%d %d" , &a,&b);
   (a>b)?printf("%d is largest" , a):printf("%d is largest" , b);
}