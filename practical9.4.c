#include <stdio.h>
#include <math.h>

int main() {
    float b, p, H;

    scanf("%f %f", &b, &p);

    H = sqrt(b*b + p*p);

    printf("H = %.2f", H);

    return 0;
}