#include <stdio.h>

int main()
{
    // pointers in C
    // Pointers are the variables that contain address of a variable.
    int x = 10;
    int *p;         //*p is pointer variable containing value of variable x.
    p= &x;          // p contains address of variable x.
    printf("value of x = %d\n" , x);
    printf("address of x is = %p\n" , &x);
    printf("value of p that contain address of x is= %p\n" , p);
    printf("value of x is that is accessed by p is = %d" , *p);
    
}