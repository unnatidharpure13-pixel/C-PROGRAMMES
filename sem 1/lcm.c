#include<stdio.h>
main()
{
	int num1 ,num2,max;
	printf("Enter two Numbers :\n");
	scanf("%d",&num1);
	scanf("%d",&num2);	
	if(num1>num2)
		max=num1;
	else
		max=num2;
	
	while(1)
	{
		if(max%num1==0 && max%num2)
		{
			printf("LCM=%d",max);
			break;
		}
		max++;
	}	
}
