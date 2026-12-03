#include <stdio.h>
int main() 
{
 
    // (int a) is declaration and (int a = 5) is initialisation

    // size of operators

    // -2147483648 to 2147483647 is the range of int datatype

    int a = 2147483647;
    printf("%d\n" , a );

 
   printf("size of a is = %d bytes\n" , sizeof(a));
 
   char b;
   printf("size of char b is = %d\n" , sizeof(b));

   float f;
      printf("size of float f is = %d\n" , sizeof(f));

      double d;
         printf("size of double d is = %d\n" , sizeof(d));


        //logical operators
  
        printf("%d\n" , (10<4 && 40<50));  //logical and
        
        printf("%d\n" , (10<6 || 6>7));  //logical or

        printf("%d\n" , !(45>67));  //logical not



        // bitwise operators

        printf("%d\n" , (4&5));  //bitwise and
        
        printf("%d\n" , (4|5));  //bitwise or

        printf("%d\n" , (-12&13)); 

        printf("%d\n" , (-14&-18)); 

        printf("%d\n" , (-14|-18));
        


}