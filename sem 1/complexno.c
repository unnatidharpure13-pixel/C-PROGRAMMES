#include<stdio.h>
main()
{
	int a,b,c,d;
	int real1,real2;
	int imag1,imag2;
	printf("enter the real part of a and b:");
	scanf("%d%d",&real1,&real2);
	printf("enter the imag part of a and b:");
	scanf("%d%d",&imag1,&imag2);
    
	c= real1+real2;
	d=imag1+imag2;
	printf("sum = %d+%di",c,d);	
}
