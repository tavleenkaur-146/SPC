#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e[5];
    int i;

    for(i=0; i<5; i++) {
        printf("Enter ID, name and salary:\n");
        scanf("%d %49s %f",
              &e[i].id, e[i].name, &e[i].salary);
    }

    printf("Employee Details:\n");

    for(i=0; i<5; i++) {
        printf("%d %s %.2f\n",
               e[i].id, e[i].name, e[i].salary);
    }

    return 0;
}