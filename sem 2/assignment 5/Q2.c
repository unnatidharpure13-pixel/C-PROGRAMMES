//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
int main()
{
	int arr[30],m,i;
	printf("enter value of m:");
	scanf("%d",&m);
	for(i=0;i<m;i++)
	{
	    printf("Enter element %d:",i+1);
		scanf("%d",&arr[i]);
	}
	printf("The odd elements are:\n");
	for(i=0;i<m;i++)
	{
		if(arr[i] % 2 != 0)
		{
			printf("%d\n",arr[i]);
		}
	}
}
	
