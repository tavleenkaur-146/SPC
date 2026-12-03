#include <stdio.h>

int main()
{
    // To find largest of 3 input integers..

    // 1st method-
   int a,b,c;
   scanf("%d %d %d" , &a,&b,&c);
   (a>b)?
   (a>c) ? printf("%d", a) : printf("%d" , c)
   : (b>c) ? printf("%d" , b) : printf("%d" , c);

   // 2nd method-
   (a>b)&&(a>c)?printf("%d" , a):
   (b>c)&&(b>a)?printf("%d" , b):
   printf("%d" , c);
}
