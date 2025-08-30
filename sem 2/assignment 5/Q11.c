//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
int main()
{
	int a,b,c,*ptr1,*ptr2;
	printf("enter value of a and b:");
	scanf("%d%d",&a,&b);
	ptr1=&a;
	ptr2=&b;
	//before swaping numbers
	printf("a=%d and b=%d\n",a,b);
	c=*ptr1;
	*ptr1=*ptr2;
	*ptr2=c;
	//after swaping numbers
	printf("a=%d and b=%d",*ptr1,*ptr2);
}
