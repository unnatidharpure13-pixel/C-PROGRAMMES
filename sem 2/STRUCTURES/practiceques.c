#include<stdio.h>
struct customer
{
	char name[20];
	int cust_id;
	float bill;
};
int main()
{
	int i,n;
	printf("enter number of customers:");
	scanf("%d",&n);
	struct customer c[n];
	struct customer *ptr;
	ptr=&c[0];
	
	for(i=0;i<n;i++)
	{
		printf("enter name:");
		scanf("%s",&ptr->name);
		printf("enter customer id:");
		scanf("%d",&ptr->cust_id);
		printf("enter bill amount:");
		scanf("%f",&ptr->bill);
		ptr++;
	}
	ptr=&c[0];
	printf("\n\nNAME        CUSTOMER ID          BILL AMOUNT\n\n");
	
	for(i=0;i<n;i++)
	{
		printf("%s\t\t%d\t\t%.2f\n",ptr->name,ptr->cust_id,ptr->bill);
		ptr++;
	}
	return 0;
}
