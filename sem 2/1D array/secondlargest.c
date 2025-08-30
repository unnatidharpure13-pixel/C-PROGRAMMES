#include<stdio.h>
main()
{
   int arr[50],i,n,largest,sec_lar;
   printf("Enter the no. of elements array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	    printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
   }
    //finding largest among first two elements
   if(arr[0]>arr[1])
   largest=arr[0],sec_lar=arr[1];
   else
   largest=arr[1],sec_lar=arr[0];
   //checking largest among all elements
   for(i=2;i<n;i++)
   {
   	    if(arr[i]>largest)
   	    {
   	    	
		   }
	}
	printf("second largest=%d",sec_lar);
}
