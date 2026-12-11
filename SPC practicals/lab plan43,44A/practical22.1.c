#include <stdio.h>
int main() {
    int marks[100], n, i, total=0;
    int high, low;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if(n<1 || n>100)
        return 0;

    for(i=0; i<n; i++) {
        scanf("%d", &marks[i]);
        total+=marks[i];
    }

    high=low=marks[0];

    for(i=1; i<n; i++) {
        if(marks[i]>high)
            high=marks[i];

        if(marks[i]<low)
            low=marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total/n);
    printf("Highest = %d\n", high);
    printf("Lowest = %d", low);

    return 0;
}