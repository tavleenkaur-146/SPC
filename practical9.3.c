#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, T;

    scanf("%f %f %f", &a, &b, &c);

    if(b < 0) {
        printf("Square root not possible");
        return 0;
    }

    T = 2*a + sqrt(b) + 9*c;

    printf("T = %.2f", T);

    return 0;
}