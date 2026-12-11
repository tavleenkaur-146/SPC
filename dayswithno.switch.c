#include <stdio.h>

int main()
{
    int day_no;
    printf("Enter day number between 1 and 7\n");
    scanf("%d" , &day_no);
    
    switch(day_no)
    {
        case 1: printf("Monday- week day\n");
        break;
        
        case 2: printf("Tuesday- week day\n");
        break;
        
        case 3: printf("Wednesday- week day\n");
        break;
        
        case 4: printf("Thursday- week day\n");
        break;
        
        case 5: printf("Friday- week day\n");
        break;
        
        case 6: printf("Saturday- weekend\n");
        break;
        
        case 7: printf("Sunday- weekend\n");
        break;
        
        default: printf("Enter a valid day number");
    }
    
}
