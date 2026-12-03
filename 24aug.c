#include<stdio.h>
int main()
{


// arithmetic operators (+ - * / %)


printf("%d\n", (5-7));
printf("%d\n" , (5%4));     //mode operator( gives remainder)


// assignment operator

int a = 56;   //initialisation
a= a+34;    //a+=34;

printf("%d\n" , a);

a-=9;      //a=a-9;
printf("%d\n" , a);


a*=9;
printf("%d\n" , a);


a/=34;
printf("%d\n" , a);


a%=6;
printf("%d\n" , a);


// relational operators

printf("%d\n" , (34<56));  //less than
printf("%d\n" , (35>6));   // greater than
printf("%d\n" , (45>=78));  //greater than equal to
printf("%d\n" , (45<=67));  //less than equal to
printf("%d\n" , (45==45));  //equal to
printf("%d\n" , (45!=9));   //not equal to
return 0;

}