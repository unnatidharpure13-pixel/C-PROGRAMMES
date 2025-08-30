#include<stdio.h>
main()
{
	FILE *p1,*p2;
	int num,i;
	printf("Enter the numbers in a file:\n\n");
	
	p1=fopen("DATA","w");
	for(i=1;i<100;i++)
	{
		scanf("%d",&num);
		if(num==-1)
		break;
		putw(num,p1);
	}
	fclose(p1);
	
	p1=fopen("DATA","r");
	p2=fopen("EVEN","w");

	while((num=getw(p1))!= EOF )
	{
		if(num%2==0)
		putw(num,p2);
    }
	fclose(p1);
	fclose(p2);
	
	p2=fopen("EVEN","r");

	printf("The even numbers of file are:\n\n");
	
	while((num=getw(p2))!= EOF)
	printf("%d	",num);
	fclose(p2);	
}
