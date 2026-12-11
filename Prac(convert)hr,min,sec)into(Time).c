     #include <stdio.h>
int main()
{
   int hours,min,sec,tosec,addsec;
   scanf("%d %d %d %d", &hours,&min,&sec,&addsec);
   tosec=sec+addsec;
   min=min+(tosec/60);
   sec=(tosec%60);
   
   hours=hours+(min/60);
   min=min%60;
   
   printf("%d:%d:%d" , hours,min,sec);
}