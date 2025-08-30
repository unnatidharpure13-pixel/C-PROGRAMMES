// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
void swap(int*,int*);   //function prototype
main()
{
	int a=10,b=20;
	printf("Before function call a=%d and b=%d",a,b);
	swap(&a,&b);  //fucntion call
   	printf("\nAfter function call a=%d and b=%d",a,b);	
	return 0;
}
//function definition
void swap(int *a1,int *b1)
{
	int temp;
	temp=*a1;
	*a1=*b1;
	*b1=temp;
}
