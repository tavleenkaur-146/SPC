#include <stdio.h>

int x=100;

void display() {
    auto int a=10;
    static int b=0;
    register int c=20;
    extern int x;

    b++;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    printf("Extern = %d\n", x);
}

int main() {
    display();
    display();

    return 0;
}