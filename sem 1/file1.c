#include<stdio.h>
main()
{
	FILE *p1,*p2,*p3;
	int num,i;
	printf("Content for DATA file:\n\n");
	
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
	p3=fopen("ODD","w");
	
	while((num=getw(p1))!= EOF )
	{
		if(num%2==0)
		putw(num,p2);
		else
		putw(num,p3);
	}
	fclose(p1);
	fclose(p2);
	fclose(p3);
	
	p2=fopen("EVEN","r");
	p3=fopen("ODD","r");
	
	printf("Content of EVEN file:\n\n");
	
	while((num=getw(p2))!= EOF)
	printf("%d	",num);
	
	
	printf("\n\nContent of ODD file:\n\n");
	
	while((num=getw(p3))!= EOF)
	printf("%d	",num);
	
	
	fclose(p2);
	fclose(p3);
	
}
