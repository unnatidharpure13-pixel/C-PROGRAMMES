// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[50],n,i,j,count=0;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   //counting total number of duplicate array
   for(i=0;i<n;i++)
   {
   	  for(j=i+1;j<n;j++)
   	  {
   	  	if(arr[i]==arr[j])
   	  	count++;
	  }
	
   }
   printf("Number of duplicate elements is %d",count);
}
   
