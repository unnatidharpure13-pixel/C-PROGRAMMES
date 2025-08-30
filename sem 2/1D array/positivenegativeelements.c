// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[50],n,i,neg=0,pos=0,zero=0;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   //checking for positive integers 
   for(i=0;i<n;i++)
   {
   	 if(arr[i]>0)
   	 pos++;
   	 else if(arr[i]<0)
   	 neg++;
   	 else
   	 zero++;
   }
   printf("The positive no. of elements are %d.\n",pos);
   printf("The negative no. of elements are %d.\n",neg);
   printf("The no. of zeroes are %d.\n",zero);
} 

