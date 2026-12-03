#include <stdio.h>

int main()
{
   // Program to reverse an array.
   
   int n;
   scanf("%d" , &n);
   int arr[n];
   
   for(int i=0; i<n; i++)
   {
       scanf("%d" , &arr[i]);
   }
   
   for(int i=0; i<n/2; i++)
   {
       int c= arr[i];     //swaping elements of first and last index.
       arr[i]= arr[n-i-1];
       arr[n-i-1]= c;
   }
   for(int i=0; i<n; i++)
   {
       printf("%d " , arr[i]);
   }
}
