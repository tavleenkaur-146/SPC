#include <stdio.h>
int main() {
    float u, a, t, S;

    scanf("%f %f %f", &u, &a, &t);

    S = u*t + 0.5*a*t*t;

    printf("S = %.2f", S);

    return 0;
}