#include <stdio.h>

long long factorial(int n) {
    int i;
    long long f=1;

    for(i=1; i<=n; i++)
        f=f*i;

    return f;
}

int main() {
    int n;

    scanf("%d", &n);

    if(n<0 || n>20)
        printf("Invalid Number");
    else
        printf("Factorial = %lld", factorial(n));

    return 0;
}