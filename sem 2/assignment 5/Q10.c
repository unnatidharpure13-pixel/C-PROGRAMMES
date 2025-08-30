//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
int main()
{
	int arr[30],i,n,*ptr;
	printf("enter value of n:");
	scanf("%d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("enter element %d:",i+1);
		scanf("%d",&arr[i]);
	}
	ptr=&arr[n-1];
	printf("reverse array:\n");
	while(*ptr!=arr[0])
	{
		printf("%d  ",*ptr);
		ptr--;
	}
	printf("%d",arr[0]);
}
