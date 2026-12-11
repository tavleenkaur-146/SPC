#include <stdio.h>

int main()
{ 
   int arr[5]={1,2,3,4,5};

   int length = sizeof(arr)/ sizeof(arr[0]);
   printf("%d\n",  length);

   printf("%d\n" , sizeof(arr));
   
  for(int i=0; i<5; i++)  //we can write(i<length) also in place of (i<5)..
  {
      printf("%d " , arr[i]);
  }
}