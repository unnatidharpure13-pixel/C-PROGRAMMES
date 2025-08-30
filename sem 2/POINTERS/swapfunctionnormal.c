// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
void swap(int,int);   //function prototype
main()
{
	int a=10,b=20;
	printf("Before function call a=%d and b=%d",a,b);
	swap(a,b);  //fucntion call
   	printf("\nAfter function call a=%d and b=%d",a,b);	
	return 0;
}
//function definition
void swap(int a,int b)
{
	int value;
	value=a;
	a=b;
	b=value;
}
