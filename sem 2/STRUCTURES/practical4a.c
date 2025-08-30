#include<stdio.h>
struct customer
{
   char name[20];
   int cust_ID;
   float bill_amount;
};
int main()
{
	int i,n;
	printf("Enter no of customers:");
    scanf("%d",&n);
    struct customer c[n]; //structure variable
    struct customer *ptr; 
    //assigning value to pointer
    ptr=&c[0];
    for(i=0;i<n;i++)
    {
    	printf("Enter customer %d details:\n",i+1);
        scanf("%s %d %f",&c[i].name,&c[i].cust_ID,&c[i].bill_amount);
	}
    //output printing in tabular form
        printf("\n---------------------------------------\n");
		printf("NAME          CUSTOMER ID      BILL AMOUNT\n");	
		printf("\n---------------------------------------\n");
	for(i=0;i<n;i++)
    {
	   printf("%s\t\t%d\t\t%.2f\n",ptr->name,ptr->cust_ID,ptr->bill_amount);
	   ptr++;	
	}
   	printf("\n---------------------------------------\n");
}
