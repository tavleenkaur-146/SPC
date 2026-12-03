#include <stdio.h>

int main()
{
    while (1)
    {

        int a, b;
        int choice;

        printf("enter numbers\n");
        scanf("%d %d", &a, &b);

        printf("enter 1 for addition\n");
        printf("enter 2 for subtraction\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("addition is = %d\n", (a + b));
            break;

        case 2:
            printf("subtraction is = %d\n", (a - b));
            break;

        default:
            printf("enter a valid choice\n");
        }
    }
}
