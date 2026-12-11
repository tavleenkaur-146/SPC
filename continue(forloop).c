#include <stdio.h>

int main()
{
    for(int i=1; i<=5; i++)
    {
        if(i==4)
        {
            continue;
        }                
        printf("%d\n" , i);
    }
}
     //continue skips the iteration which is written below it..
     // (i=1,2,3) ke baad jab (i==4) hua to (if condition) true hui, to hum continue me gye, continue ke niche likha hua 
     // (printf 4) kabhi execute nhi hoga aur vo direct upar i++ par jake i ki value 5 kar dega and 
     // direct 5 print hoga as vo if block satisfy nhi karta to continue me nhi jayega..
