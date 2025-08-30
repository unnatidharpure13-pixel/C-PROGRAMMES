#include<stdio.h>
main()
{
   int arr[10],n,i,lowest,pos;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   lowest=arr[0];
   for(i=0;i<n;i++)
   {
   	 if(arr[i]<lowest)
   	 {
   	 	lowest=arr[i];
   	    pos=i+1;
	 }
   }
   printf("\nThe lowest number of array is %d\n",lowest);
   printf("and its position is %d",pos);
} 

