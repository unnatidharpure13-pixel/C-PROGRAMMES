// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	int a,b;
	//declaring pointer for variable 
	int *a1,*b1;
	//asking user for a value
	printf("Enter the value of a and b:");
	//storing the value taken from user
	scanf("%d%d",&a,&b);
	//assigning the variable to pointer
	a1=&a;
	b1=&b;
	//printing the sum using variable
	printf("The sum of %d and %d is %d.",a,b,a+b);
	//printing the sum using pointer
	printf("\nThe sum of %d and %d is %d.",*a1,*b1,*a1+*b1);
}

