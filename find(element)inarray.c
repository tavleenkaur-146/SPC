#include <stdio.h>

int main()
{
   // Program to find an element in an array.(linear search)
   int n;
   scanf("%d" , &n);
   int arr[n];
   
   for(int i=0; i<n; i++)
   {
       scanf("%d" , &arr[i]);
   }
   
   int key;
   int search=0, index;
   scanf("%d" , &key); 
   
   for(int i=0; i<n; i++)
   {
       if(arr[i]==key)
       {
           search = 1;
           index = i;
           break;
       }
   }
   
   if(search==1)
   {
       printf("element is found at index %d" , index);
   }
   else
   {
       printf("element not found");
   }
}
