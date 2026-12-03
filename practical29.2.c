#include <stdio.h>

struct Employee {
    int id[5];
    char name[5][50];
    float salary[5];
};

int main() {
    struct Employee e;
    int i;

    for(i=0; i<5; i++) {
        printf("Enter ID, name and salary:\n");
        scanf("%d %49s %f",
              &e.id[i], e.name[i], &e.salary[i]);
    }

    printf("Employee Details:\n");

    for(i=0; i<5; i++) {
        printf("%d %s %.2f\n",
               e.id[i], e.name[i], e.salary[i]);
    }

    return 0;
}