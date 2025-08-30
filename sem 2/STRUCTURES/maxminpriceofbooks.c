//Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct book
{
char title[20];
char author[20];
int price;
};
int main()
{
    struct book b[3];  //structure variable
    int i;
    for(i=0;i<3;i++)
    {
    	printf("\nEnter book details:");
        scanf("%s %s %d",&b[i].title,&b[i].author,&b[i].price);
	}
	int max=b[0].price;
	int min=b[0].price;
    //output printing in tabular form
        printf("\n-------------------------------\n");
		printf("TITLE          AUTHOR          PRICE\n");	
		printf("\n-------------------------------\n");
    for(i=0;i<3;i++)
    {
	   printf("%s\t\t%s\t\t%d\n",b[i].title,b[i].author,b[i].price);
	}
   	printf("\n-------------------------------\n");
   	for(i=0;i<3;i++)
    {
	   if(b[i].price>max)
	   max=b[i].price;
	}
	for(i=0;i<3;i++)
    {
	   if(b[i].price<min)
	   min=b[i].price;
	}
	printf("Maximum price=%d  Minimum price=%d",max,min);
	return 0;
}
