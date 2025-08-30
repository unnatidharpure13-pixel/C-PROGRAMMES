// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[10],n,i;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   printf("The elements of array in reverse order are:\n");
   //printing elements in reverse order
   for(i=n-1;i>=0;i--)
   {
   	printf("%d\n",arr[i]);
   }
}
