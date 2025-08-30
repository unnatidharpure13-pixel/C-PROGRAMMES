// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr1[50],arr2[50],n,i,*ptr1,*ptr2;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array 
   for(i=0;i<n;i++)
   {
   	    printf("enter element %d:",i+1);
		scanf("%d",&arr1[i]);
   }
   ptr1=&arr1;
   ptr2=&arr2;
   //copying elements
   while(*ptr1<=n)
   {
   	 *ptr2=*ptr1;
   	 ptr1++;
   	 ptr2++;
   }
   //printing the copied elements
   for(i=0;i<n;i++)
   {
   	 printf("%d  ",arr2[i]);
   }
}
