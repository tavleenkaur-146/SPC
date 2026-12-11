#include <stdio.h>

int main()
{
    int age;
    printf("enter age\n");
    scanf("%d" , &age);
    
    if(age<0 || age>100)
    {
        printf("please enter a valid age\n");
    }
    else if(age>=18)
    {
        printf("eligible to vote\n");
    }
    else
    {
        printf("Not eligible to vote\n");
    }
}
