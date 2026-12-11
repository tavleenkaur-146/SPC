#include <stdio.h>
#include <string.h>

int main()
{
    char name[20];
    fgets(name, sizeof(name), stdin);  //fgets is used to print a sentence including white spaces.. 
    printf("%s" , name);

   for(int i = 0; i<strlen(name); i++)
   {
       printf("%c\n" , name[i]);
   }
    return 0;
}

    
