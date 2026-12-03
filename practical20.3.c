#include <stdio.h>

void swap(int *a, int *b) {
    int temp;

    temp=*a;
    *a=*b;
    *b=temp;
}

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swapping:\n");
    printf("a = %d\nb = %d", a, b);

    return 0;
}