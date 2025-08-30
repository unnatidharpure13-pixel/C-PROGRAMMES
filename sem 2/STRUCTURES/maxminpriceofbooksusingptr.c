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
    struct book *ptr; 
	int i;
    for(i=0;i<3;i++)
    {
    	printf("\nEnter book details:");
        scanf("%s %s %d",ptr->title,ptr->author,ptr->price);
	}
	int max=b[0].price;
	int min=b[0].price;
    //output printing in tabular form
        printf("\n-------------------------------\n");
		printf("TITLE          AUTHOR          PRICE\n");	
		printf("\n-------------------------------\n");
    while(ptr<3)
    {
	   printf("%s\t\t%s\t\t%d\n",ptr->title,ptr->author,ptr->price);
	   ptr++;
	}
   	printf("\n-------------------------------\n");
   	while(ptr<3)
    {
	   if(ptr->price>max)
	   max=ptr->price;
	   ptr++;
	}
	while(ptr<3)
    {
	   if(ptr->price<min)
	   min=ptr->price;
	   ptr++;
	}
	printf("Maximum price=%d  Minimum price=%d",max,min);
	return 0;
}
