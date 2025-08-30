#include<stdio.h>
main()
{
   int arr[5]={92,56,63,48,10};
   int *a;
   int i;
   a=arr;
   for(i=0;i<5;i++)
   {
   	 if(arr[i]<*a)
   	 *a=arr[i];
   }
   printf("The minimum element of this array is %d\n\n",*a);
   a=arr;
   for(i=0;i<5;i++)
   {
   	if(arr[i]>*a)
   	*a=arr[i];
   }
    printf("The maximum element of this array is %d",*a);
   
}
