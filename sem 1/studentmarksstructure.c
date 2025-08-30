#include<stdio.h>
struct st_record
{
	char name[50];
	int roll;
	int marks1;
	int marks2;
};
main()
{
	struct st_record stud[5];
	int i;
	for(i=0;i<5;i++)
	{
		printf("Enter the information of student %d:\n",i+1);
		printf("Name:");
		scanf("%s",stud[i].name);
		printf("Roll Number:");
		scanf("%d",&stud[i].roll);
		printf("Marks of subject 1:");
		scanf("%d",&stud[i].marks1);
		printf("Marks of subject 2:");
		scanf("%d",&stud[i].marks2);
	}
	printf("\n");
	
	for(i=0;i<5;i++)
	{
		printf("The information of student %d:\n",i+1);
		printf("Name:%s\n",stud[i].name);
		printf("Roll Number:%d\n",stud[i].roll);
		printf("Marks of subject 1:%d\n",stud[i].marks1);
		printf("Marks of subject 2:%d\n",stud[i].marks2);
	}
}
