#include <stdio.h>
int main() {
    int n, temp, digit, count=0, rev=0;

    scanf("%d", &n);

    temp=n;

    if(temp<0)
        temp=-temp;

    if(temp==0)
        count=1;
 
    while(temp>0) {
        digit=temp%10;
        count++;
        rev=rev*10+digit;
        temp=temp/10;
    }

    if(n<0)
        rev=-rev;

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d", rev);

    return 0;
}