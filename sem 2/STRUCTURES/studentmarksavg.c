//Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct student
{
char name[20];
int rollno;
float m1,m2,m3,total,avg;
};
int main()
{
    struct student s[3];  //structure variable
    int i;
    for(i=0;i<3;i++)
    {
    	printf("\nEnter student %d details:",i+1);
        scanf("%s %d %f %f %f",&s[i].name,&s[i].rollno,&s[i].m1,&s[i].m2,&s[i].m3);
	}
    //output printing in tabular form
        printf("\n-------------------------------\n");
		printf("NAME          ROLL NO          TOTAL MARKS          AVERAGE\n");	
		printf("\n-------------------------------\n");
    for(i=0;i<3;i++)
    {
	   s[i].total=s[i].m1 + s[i].m2 + s[i].m3;
	   s[i].avg= s[i].total/3;
	   printf("%s\t\t%d\t\t%.2f\t\t%.2f\n",s[i].name,s[i].rollno,s[i].total,s[i].avg);	
	}
   	printf("\n-------------------------------\n");
    return 0;
}
