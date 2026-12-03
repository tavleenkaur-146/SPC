#include <stdio.h>

int global = 100;

int main() {
    int studentAge = 18;
    float total_marks = 95.5;
    const int DAYS = 7;

    {
        int local = 10;
        printf("Local = %d\n", local);
    }

    printf("Age = %d\n", studentAge);
    printf("Marks = %.2f\n", total_marks);
    printf("Constant = %d\n", DAYS);
    printf("Global = %d", global);

    return 0;
}