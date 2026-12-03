#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    scanf(" %c", &ch);

    switch(tolower((unsigned char)ch)) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("Vowel");
            break;

        default:
            if(isalpha((unsigned char)ch))
                printf("Consonant");
            else
                printf("Not an alphabet");
    }

    return 0;
}