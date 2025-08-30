#include<stdio.h>
main()
{
   int units;
   float bill,total_bill;
   printf("Enter units consumed:");
   scanf("%d",&units);
   
   if(units<=50)
   {
   	bill=50*0.5;
   }
   else if(units<=150)
   {
   	bill=50*0.5 + (units-50)*0.75;
   }
   else if(units<=250)
   {
   	bill=50*0.5 + 100*0.75 + (units-150)*1.20;
   }
   else 
   {
   	bill=50*0.5 + 100*0.75 + 100*1.20 + (units-250)*1.5;
   }
   total_bill= bill + bill*0.2;
   printf("The total bill is:%.2f",total_bill);
}

