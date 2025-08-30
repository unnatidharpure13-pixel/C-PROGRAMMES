#include<stdio.h>
main()
{
	int a[50],b[50],i,n;
	printf("Enter the number of elements:");
	scanf("%d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("Enter element %d:",i+1);
		scanf("%d",&a[i]);
	}
	printf("The elements of array 1 are:\n");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\nThe elements of array 2 are:\n");
	for(i=0;i<n;i++)
	{
		b[i]=a[i];
		printf("%d ",b[i]);
	}
}
	
