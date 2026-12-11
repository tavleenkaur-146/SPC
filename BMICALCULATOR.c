#include <stdio.h>

int main()
{
    
  float h,w,BMI; //h-height, w-weight
  printf("Enter h in metres\n");
  scanf("%f", &h);
  printf("Enter w in kilograms\n");
  scanf("%f" , &w);
  
  BMI=w/(h*h);
   
  printf("BMI is = %.3f\n" , BMI);
   
  if(BMI<18.5)
  {
      printf("UNDERWEIGHT\n");
  }
  else if(BMI>18.5 && BMI<24.9)
 {
     printf("HEALTHY WEIGHT\n");
}
else if(BMI>25 && BMI<29.9)
{
    printf("OVERWEIGHT\n");
}
else
{
    printf("OBESE\n");
}
}