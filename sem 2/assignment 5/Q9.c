//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
int main()
{
	int num,i,*ptr;
	unsigned long long fact=1;
	printf("enter number :");
	scanf("%d",&num);
	ptr=&num;
	if(*ptr<0)
	{
		printf("Factorial of negative number does not exist.");
	}
	else
	{
		for(i=1;i<=*ptr;i++)
		{
			fact = fact * i;
		}
	}
	printf("factorial of %d is = %llu",*ptr,fact);
}
