//Name: Unnati Dharpure  USN No.: CS23147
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
	struct customer c[n]; //structure variable
	struct customer *ptr;  
    printf("Enter no of customers:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
    	printf("Enter customer details:");
        scanf("\n%s %d %f",&c[i].name,&c[i].cust_ID,&c[i].bill_amount);
	}
}

