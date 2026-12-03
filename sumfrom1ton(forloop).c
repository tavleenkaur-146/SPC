#include <stdio.h>

int main()
{
    //Sum from 1 to n
   int n;
   printf("Enter number\n");
   scanf("%d" , &n);
   int sum=0;
   for(int i=1; i<=n; i++)
   {
       sum= sum+i;
   }
   printf("Value of sum is %d" , sum);
}
