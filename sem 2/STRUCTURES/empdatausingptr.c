// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct customer
{
char name[20];
int cusid;
float billamount;
};
int main()
{
    int i,n;
    printf("Enter no of customers:");
    scanf("%d",&n);
    struct customer cus[n];   
    struct customer *ptr;
    ptr=&cus[0]; 
  for(i=0;i<n;i++)
    {
    	printf("\nEnter customer details:");
    	scanf("%s %d %f",&ptr->name,&ptr->cusid,&ptr->billamount);
    	ptr++;
	}
	ptr=&cus[0]; 
    printf("\ncustomer details are:\n");
    for(i=0;i<n;i++)
    {
    	printf("Name=%s\nID=%d\nBill amount=%.2f\n",ptr->name,ptr->cusid,ptr->billamount);
    	ptr++;
	}
}	
