// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	int a,b,c;
	//declaring pointer for variable 
	int *a1,*b1,*c1;
	//asking user for a value
	printf("Enter the value of a,b and c:");
	//storing the value taken from user
	scanf("%d%d%d",&a,&b,&c);
	//assigning the variable to pointer
	a1=&a;
	b1=&b;
	c1=&c;
	//finding greatest among a,b and c
	if(*a1>*b1)
	{
		if(*a1>*c1)
		printf("%d is greatest.",*a1);
		else
		printf("%d is greatest.",*c1);
	}
	else if(*b1>*c1)
	printf("%d is greatest.",*b1);
	else
	printf("%d is greatest.",*c1);	
}

