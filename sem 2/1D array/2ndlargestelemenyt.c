// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[50],n,i;
   int largest,sec_large;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   if(arr[0]>arr[1])
   {
   	    largest=arr[0];
        sec_large=arr[1];
   }
   else
   {
   	    largest=arr[1];
        sec_large=arr[0];
   }
   //finding second largest element in array
   for(i=2;i<n;i++)
   {
   	  if(arr[i]>largest)
   	  {
   	  	sec_large=largest;
   	  	largest=arr[i];
		 }
   }
   printf("Second largest element in array is %d",sec_large);
}
