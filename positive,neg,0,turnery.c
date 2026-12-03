#include <stdio.h>

int main()
{
    int n;
    scanf("%d" , &n);
    (n>0)?printf("positive"):
    (n<0)?printf("negative"):
    printf("zero");
}
