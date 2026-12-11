//QUES--
//Calculating fine on late days in giving library book late
//fine criteria-- Rupees 2/day for first 5 late days
//then, rupees 5/day for each additional late day


#include <stdio.h>

int main()
{
   int fine;
   int ld; //ld-late days
   printf("Please enter no. of late days\n");
   scanf("%d" , &ld);
   
   if(ld<0)
   {
       printf("Enter valid no.of late days");
   }
   else if(ld<=5)
   {
       fine=(ld*2);
   printf("Fine is %d\n" , fine);
   }
   else
   {
       int extradays=(ld-5);
       int result=(extradays*5) +10;
       printf("fine is %d\n", result);
   }
}