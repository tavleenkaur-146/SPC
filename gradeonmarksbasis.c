#include <stdio.h>

int main()
{
   float marks;
   printf("enter marks\n");
   scanf("%f" , &marks);
   if(marks>=80)
    printf("Grade is A++\n");
    else if(marks>60 && marks<80)
     printf("Grade is A\n");
     else if(marks>40 && marks<=60)
      printf("Grade is B\n");
      else
       printf("FAIL\n");
      
}
