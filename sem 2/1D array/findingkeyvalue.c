// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[50],n,i,search;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   printf("Enter the value to be searched:");
   scanf("%d",&search);
   //finding the position of the value
   for(i=0;i<n;i++)
   {
   	 if(arr[i]==search)
   	 {
   	 	printf("The value %d is present at %d position",search,i+1);
   	    return 0;
		}
   }
   printf("The key value %d is not present in the list.",search);
   return 0;  
}


