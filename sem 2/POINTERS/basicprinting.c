// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	int a;
	//declaring pointer for variable a
	int *a1;
	//asking user for a value
	printf("Enter the value of a:");
	//storing the value taken from user
	scanf("%d",&a);
	//assigning the variable to pointer
	a1=&a;
	//printing address of a using a
	printf("Address of a:%u\n",&a);
	//printing address of a using pointer
	printf("Address of a:%u\n",a1);
	//printing address of pointer 
	printf("Address of a1:%u\n",&a1);
	//printing value of a
	printf("Value of a:%d\n",a);
	//printing value of a using pointer
	printf("Value of a:%d",*a1);
}

