#include<stdio.h>
main()
{
	float num1,num2;
	char operator;
	printf("Enter two numbers:");
	scanf("%f%f",&num1,&num2);
	
	printf("Choose one(plus,minus,multiply,divide):");
	scanf("%c",&operator);
	
	switch(operator)
	{
		case 1:
		printf("%.2f + %.2f = %.2f",num1,num2,num1+num2);
		break;		
		
		case 2:
		printf("%.2f - %.2f = %.2f",num1,num2,num1-num2);
		break;
		
		case 3:
		printf("%.2f * %.2f = %.2f",num1,num2,num1*num2);	
		break;
				
		case 4:
		printf("%.2f / %.2f = %.2f",num1,num2,num1/num2);
		break;
						
	}
}
