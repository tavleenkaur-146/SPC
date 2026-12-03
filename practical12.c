#include <stdio.h>
int main() {
    int n, temp, digit, sum=0;
    int count=0, i, power;

    scanf("%d", &n);

    if(n<0) {
        printf("Not Armstrong");
        return 0;
    }

    temp=n;

    for(; temp>0; temp/=10)
        count++;

    if(n==0) count=1;

    temp=n;

    for(; temp>0; temp/=10) {
        digit=temp%10;
        power=1;

        for(i=1; i<=count; i++)
            power*=digit;

        sum+=power;
    }

    if(sum==n)
        printf("Armstrong Number");
    else
        printf("Not Armstrong");

    return 0;
}