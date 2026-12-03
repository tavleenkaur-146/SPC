#include <stdio.h>

int main()
{ 
   int n;   //n means no. of elements that are to be stored in an array.
   scanf("%d" , &n);
   int arr[n];
   
   for(int i=0; i<n; i++)   //i represents index of each element of array.
   {
       scanf("%d" , &arr[i]);  //taking input of all elements of array.
   }
   
   printf("array elements are\n");
   for(int i=0; i<n; i++)
   {
       printf("%d " , arr[i]);  //printing all array elements.
   }
}