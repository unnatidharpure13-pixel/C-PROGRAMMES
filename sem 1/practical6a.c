#include<stdio.h>
main()
{
	int a[5],i,*p;
	p=a;
	for(i=0;i<5;i++)
	{
		printf("enter element %d:",i+1);
		scanf("%d",*p);
	}
	p=a;
	printf("The elements of the array are:\n");
	for(i=0;i<5;i++)
	{
		printf("%d  ",*p);
		p++;
	}
}
