//QUES--
// Calculation of electricity bill where
//units<50, bill=0
//units b/w 50 and 100, bill= 5 per unit
//units b/w 100 and 200, bill= 7 per unit with gst of 18% on bill
//units>200, bill= 9 per unit with gst of 20% on bill
// print upto 3 decimal values in float...


#include <stdio.h>
int main()
{
    float bill,units,gst,total_bill;
    scanf("%f" , &units);
    if(units>0 && units<50)
    {
        printf("Bill=0\n");
    }
    else if(units>=50 && units<100)
    {
        bill=5*units;
        printf("bill is %.3f\n" ,bill);
    }
    else if(units>=100 && units<200)
    {
        bill=7*units;
    gst=bill*18/100;
    total_bill=bill+gst;
    printf("total_bill is %.3f\n" , total_bill);
    }
    else 
    {
        bill=9*units;
        gst=bill*20/100;
        total_bill=bill+gst;
        printf("total_bill is %.3f\n", total_bill);
    }
    
}
