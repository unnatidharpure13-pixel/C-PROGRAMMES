#include<stdio.h>
main()
{
	FILE *p1;
	int i,num;
	
	p1=fopen("DATA","w");
	printf("Enter the numbers to be put in DATA file:\n\n");
	
	for(i=1;i<=50;i++)
	{
		scanf("%d",&num);
		if(num==-1)
		break;
		putw(num,p1);
	}
	fclose(p1);
	p1=fopen("DATA","r");
	printf("The odd numbers of the file are:\n");
	
	while((num=getw(p1))!= EOF)
	{
		if(num%2==0)
		continue;
		else
		printf("%d ",num);
	}
	fclose(p1);
	
}
