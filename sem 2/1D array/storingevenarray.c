// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[50],n,i,evenarr[50],count=0;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   //finding even elements in array
   for(i=0;i<n;i++)
   {
   	 if(arr[i]%2==0)
   	    {
   	 	evenarr[count]=arr[i];
   	    count++;
    	}
   }
   //printing even elements of array
   for(i=0;i<count;i++)
   {
   	 printf("arr[%d]=%d\n",i,evenarr[i]);
   }
}
