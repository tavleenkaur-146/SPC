    // QUES--
   // calculating total bill of restaurant where 
    //bill<500 , NO GST
    //bill b/w 500 and 700 , gst is 12% of bill
    //bill b/w 700 and 1000 , gst is 15% of bill
    //bill>1000 , gst is 18% of bill
    //After gst, everyone will get a discount of 5% of amount
    //Then, calculate totalbill...
    
    #include<stdio.h>
    int main()
{
   float bill,amount,gst,totalbill,discount;
   printf("enter bill\n");
   scanf("%f" , &bill);
  if(bill<500)
  {
     gst=bill*0/100;
  }
  else if(bill>=500 && bill<700)
  {
      gst=bill*12/100;
  }
  else if(bill>=700 && bill<1000)
  {
      gst=(bill*15)/100;
  }
  else
  {
      gst=bill*18/100;
  }
  amount=bill+gst;
  discount=amount*5/100;
  totalbill=amount-discount;
  
  printf("total bill is %.2f" , totalbill);
  
    }