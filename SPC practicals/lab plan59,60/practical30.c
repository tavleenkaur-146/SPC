#include <stdio.h>
#include <string.h>

void reverse(char s[]) {
    int i, len=strlen(s);
    char temp;

    for(i=0; i<len/2; i++) {
        temp=s[i];
        s[i]=s[len-1-i];
        s[len-1-i]=temp;
    }
}

int main() {
    char s1[100], s2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    printf("1. strlen\n");
    printf("2. strcat\n");
    printf("3. strcpy\n");
    printf("4. strcmp\n");
    printf("5. strrev\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Length = %zu", strlen(s1));
            break;

        case 2:
            if(strlen(s1)+strlen(s2)<100) {
                strcat(s1, s2);
                printf("String = %s", s1);
            }
            else
                printf("Strings too long");
            break;

        case 3:
            strcpy(copy, s1);
            printf("Copied string = %s", copy);
            break;

        case 4:
            printf("Compare = %d", strcmp(s1, s2));
            break;

        case 5:
            reverse(s1);
            printf("Reverse = %s", s1);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}