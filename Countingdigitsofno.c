#include <stdio.h>

int main()
{
    int num;
    int count=0;
    scanf("%d" ,&num);
    while(num>0)
    {
        count++;
        num=num/10;
    }
    printf("Total no. of digits is %d" , count);
}

