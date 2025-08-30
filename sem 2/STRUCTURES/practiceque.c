#include<stdio.h>
struct customer
{
	char name[20];
	struct number num;
};
struct number
{
	int id;
};
int main()
{
	struct customer c[2];
	int i;
	
	for(i=0;i<2;i++)
	{
		printf("enter name:");
		scanf("%s",&c[i].name);
		printf("enter customer id:");
		scanf("%d",&c[i].num.id);
	}
	printf("\n\nNAME        CUSTOMER ID\n\n");
	
	for(i=0;i<2;i++)
	{
		printf("%s\t\t%d\n",c[i].name,c[i].num.id);
	}
	return 0;
}
