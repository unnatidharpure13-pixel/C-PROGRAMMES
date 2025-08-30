#include<stdio.h>
main()
{
	int arr[5],*p=&arr[5],i;
	p=arr;
	for(i=0;i<5;i++)
	{
		printf("enter element %d :",i+1);
		scanf("%d",p);
	}
	 p=arr;
	 printf("The elements of the array are:\n");
	 for(i=0;i<5;i++)
	{
	 printf("%d ",*p);
	 p++; 
    }
}
