//Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct book
{
char name[20];
int pages;
float price;
};
int main()
{
    struct book b[5];  //structure variable
    int i;
    float total=0;
    for(i=0;i<5;i++)
    {
    	printf("\nEnter book details:");
        scanf("%s %d %f",&b[i].name,&b[i].pages,&b[i].price);
	}
    //output printing in tabular form
        printf("\n-------------------------------\n");
		printf("NAME          PAGES          PRICE\n");	
		printf("\n-------------------------------\n");
    for(i=0;i<5;i++)
    {
	   printf("%s\t\t%d\t\t%.2f\n",b[i].name,b[i].pages,b[i].price);
	   total= total + b[i].price;
	}
   	printf("\n-------------------------------\n");
   	printf("Total price of books = %d",total);
	return 0;
}
