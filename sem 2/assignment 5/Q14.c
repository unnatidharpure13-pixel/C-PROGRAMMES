//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n,i,*ptr,*ptr1;
	printf("enter value of n:");
	scanf("%d",&n);
	
	ptr=(int*)calloc(n,sizeof(int));
	
	for(i=0;i<n;i++)
	{
		printf("\nEnter element %d:",i+1);
		scanf("%d",ptr+i);
	}
	
	printf("\nupdate new value:");
	scanf("%d",&n);
	
	ptr1=(int*)realloc(ptr,n*sizeof(int));
	
	for(i=0;i<n;i++)
	{
		printf("element %d = %d\n",i+1,*(ptr+i));
	}
	free(ptr);
	free(ptr1);
}
