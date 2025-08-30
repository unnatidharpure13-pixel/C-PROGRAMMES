//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
int main()
{
	int arr[30],m,i,*ptr;
	printf("enter value of m:");
	scanf("%d",&m);
	for(i=0;i<m;i++)
	{
	    printf("Enter element %d:",i+1);
		scanf("%d",&arr[i]);
	}
	ptr=&arr[0];
	for(i=0;i<m;i++)
	{
		printf("%d\n",*ptr);
		ptr++;
	}
}
