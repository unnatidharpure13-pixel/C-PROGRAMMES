#include<stdio.h>
main()
{
   int arr[5]={56,92,63,48,10};
   int i,min;
   min= arr[0];
   for(i=1;i<5;i++)
   {
   	 if(arr[i]<min)
   	 min=arr[i];
   }
   printf("The min element of this array is %d",min);
}
