// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[50],n,i,largest,*ptr;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   ptr=&arr;
   largest=arr[0];
   //finding largest element in array
   while(*ptr<n)
   {
   	 if(*ptr>largest)
   	 largest=*ptr;
   	 ptr++;
   }
   printf("largest number=%d",*ptr);
}
