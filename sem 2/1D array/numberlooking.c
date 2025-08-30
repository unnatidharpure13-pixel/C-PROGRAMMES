// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[50],n,i,num,flag=0,count=0;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   //asking the user for number to be searched
   printf("Enter the number you want to search:");
   scanf("%d",&num);
   //searching for the desired number 
   for(i=0;i<n;i++)
   {
   	 if(arr[i]==num)
   	 { count++;
		flag=1; 
		}
   	 else
	  continue;	
   }
   
   if(flag==1)
   printf("%d appears %d times.",num,count);
   else
   printf("The number is not present in the array.");
} 

