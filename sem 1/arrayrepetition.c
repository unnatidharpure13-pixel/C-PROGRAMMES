#include<stdio.h>
main()
{
	int x[5];
	int i,*p;
	p=x;
	for(i=0;i<5;i++)
	{
		printf("Enter element %d:",i+1);
	    scanf("%d",&x[i]); 
	}
	p=x;
	printf("The elements of the array are:\n");
	for(i=0;i<5;i++)
	{
		printf("%d ",*p);
		p++;
	} 
    
}

