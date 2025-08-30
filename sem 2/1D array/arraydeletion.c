// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[10],n,i,value,flag=0,pos;
   printf("Enter the no. of elements array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	    printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
   }
   printf("\nEnter the element you want to delete:");
   scanf("%d",&value);
   //deleting element from array
   for(i=0;i<n;i++)
   {
   	 if(arr[i]==value)
   	{
   		 flag=1;
   	 pos=i;
	   }
   }
   if(flag==1)
   {
   	for(i=pos;i<n-1;i++)
   	arr[i]=arr[i+1];
   }
   else
   printf("The value is not present in array.");
   //printing array after deletion of element
   printf("The array after deleting an element is:\n");
   for(i=0;i<n-1;i++)
   {
   	    printf("arr[%d]=%d\n",i,arr[i]);
		
   }
} 

