#include <stdio.h>
int main() {
    int a = 10, b = 3;
    float x = 5.5;
    char ch = 'A';
    short int s = 10;
    long int l = 1000;

    printf("Size of int = %zu\n", sizeof(a));
    printf("Size of float = %zu\n", sizeof(x));
    printf("Size of char = %zu\n", sizeof(ch));
    printf("Size of short = %zu\n", sizeof(s));
    printf("Size of long = %zu\n", sizeof(l));

    printf("Addition = %d\n", a+b);
    printf("Subtraction = %d\n", a-b);
    printf("Multiplication = %d\n", a*b);
    printf("Division = %d\n", a/b);
    printf("Remainder = %d", a%b);

    return 0;
}