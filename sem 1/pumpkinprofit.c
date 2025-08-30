#include<stdio.h>
main()
{
	int pumpkinprice=10;
	int sales=59;
	int daysworked=7;
	float averageprofit;
	averageprofit= (pumpkinprice*sales)/(float)daysworked;
	printf("averageprofit=%.2f",averageprofit);
}
