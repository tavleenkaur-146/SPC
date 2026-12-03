#include <stdio.h>
int main() {
    int a, b, c, max, ascii;
    float f;
    char ch;

    scanf("%d %d %d", &a, &b, &c);

    max = (a>b) ? ((a>c)?a:c) : ((b>c)?b:c);

    printf("Maximum = %d\n", max);

    f = (float)a;
    printf("Int to Float = %.2f\n", f);

    a = (int)f;
    printf("Float to Int = %d\n", a);

    ch = (char)65;
    printf("Int to Char = %c\n", ch);

    ascii = (int)ch;
    printf("Char to Int = %d", ascii);

    return 0;
}