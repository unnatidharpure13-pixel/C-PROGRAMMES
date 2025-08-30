//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n,i,*ptr;
	printf("enter value of n:");
	scanf("%d",&n);
	
	ptr=(int*)calloc(n,sizeof(int));
	
	for(i=0;i<n;i++)
	{
		printf("Enter element %d:",i+1);
		scanf("%d",ptr+i);
	}
	
	for(i=0;i<n;i++)
	{
		printf("element %d = %d\n",i+1,*(ptr+i));
	}
	free(ptr);
}
