// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[50],i,num,value,pos=-1,mid,top,bottom;
   printf("Enter the no. of elements array will have:");
   scanf("%d",&num);
   printf("Enter elements in ascending order:");
   //storing elements in array
   for(i=0;i<num;i++)
   {
   	scanf("%d",&arr[i]);
   }
   printf("enter value to search:");
   scanf("%d",&value);
   top=0;
   bottom=num-1;
   while(top<=bottom)
   {
   	  mid=(bottom+top)/2;
      if(value==arr[mid])
   	  {
   		pos=mid;
   		break;
	   }
	   if(value>arr[mid])
	   {
		top=mid+1;
	   }
     	if(value<arr[mid])
    	{
  		bottom=mid-1;
	    }
	}
	if(pos==-1)
	printf("Element is not present.");
	else
	printf("%d value is in %d position",value,pos+1);
    
	
}
   
