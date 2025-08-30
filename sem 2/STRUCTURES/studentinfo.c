//Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct student
{
char name[20];
int rollno;
float marks;
};
int main()
{
    struct student s[2];  //structure variable
    int i;
    for(i=0;i<2;i++)
    {
    	printf("\nEnter student %d details:",i+1);
        scanf("%s %d %f",&s[i].name,&s[i].rollno,&s[i].marks);
	}
    //output printing in tabular form
        printf("\n-------------------------------\n");
		printf("NAME           ROLL NO          MARKS\n");	
		printf("\n-------------------------------\n");
    for(i=0;i<2;i++)
    {
	   printf("%s\t\t%d\t\t%.2f\n",s[i].name,s[i].rollno,s[i].marks);	
	}
   	printf("\n-------------------------------\n");
    return 0;
}
