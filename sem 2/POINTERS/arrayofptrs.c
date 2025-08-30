#include<stdio.h>

void add(int,int);
void sub(int,int);
void multiply(int,int);
void divide(int,int);

int main()
{
	int ch,a,b;
	void(*F1[4])(int,int)={add,sub,multiply,divide};
	 
	printf("enter a number(0-3):");
	scanf("%d",&ch); 
	
	if( ch < 0 || ch > 3)
	{
		printf("invalid input");
		return 0;
	}
	
	printf("enter value of a and b:");
	scanf("%d%d",&a,&b);
	
	(*F1[ch])(a,b);
}

void add(int a,int b)
{
	printf("addition=%d",a+b);
}
void sub(int a,int b)
{
	printf("subtraction=%d",a-b);
}
void multiply(int a,int b)
{
	printf("multiplication=%d",a*b);
}
void divide(int a,int b)
{
	printf("division=%d",a/b);
}
