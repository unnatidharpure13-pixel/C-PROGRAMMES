#include<stdio.h>
long int factorial(int n);
main()
{
	int num;
	long int fact;
	printf("Enter a number:");
	scanf("%d",&num);
	fact= factorial(num);
	printf("%d!= %ld",num,fact);
}
long int factorial(int n)
{
	if(n==1)
	return 1;
	else 
	return n*factorial(n-1);
}

