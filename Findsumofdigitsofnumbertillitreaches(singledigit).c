#include <stdio.h>

int main()
{
    // Write a program to find sum of digits of a number until the sum reaches a single digit.
     // (Nested Loop)
     
    int num;
    int sum;
    scanf("%d" , &num);
    while(num>=10)
    {
        sum=0;
        while(num>0)
        {
            int rem=(num%10);
            sum=(sum+rem);
            num=num/10;
        }
        num=sum;
    }
    printf("%d" , num);
}