//Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct car
{
   char model[20];
   int carid;
   float rate;
};
int main()
{
    struct car c[3];  //structure variable
    int i;
    for(i=0;i<3;i++)
    {
    	printf("\nEnter car details:");
        scanf("%s %d %f",&c[i].model,&c[i].carid,&c[i].rate);
	}
    //output printing in tabular form
        printf("\n-------------------------------\n");
		printf("CAR ID           MODEL          RENT\n");	
		printf("\n-------------------------------\n");
    for(i=0;i<3;i++)
    {
	   printf("%s\t\t%d\t\t%.2f\n",c[i].model,c[i].carid,c[i].rate);	
	}
   	printf("\n-------------------------------\n");
    return 0;
}
