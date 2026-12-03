#include <stdio.h>
#include <string.h>

int main()
{
    char name[5]= {'a' , 'm' , 'a' , 'n'};
    printf("%s\n" , name);
    
    for(int i = 0; i<strlen(name); i++)
    {
        printf("%c\n" , name[i]);
    }
    
    return 0;
}