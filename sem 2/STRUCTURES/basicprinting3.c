// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct student
//declaring structure 
{
	int rollno;
	char name[20];
	float marks;
};
main()
{
	struct student S1,S2,S3;
	printf("Enter information of student 1:");
	scanf("%d%s%f",&S1.rollno,&S1.name,&S1.marks);
	printf("Enter information of student 2:");
	scanf("%d%s%f",&S2.rollno,&S2.name,&S2.marks);
	S3=S1;
	printf("%d  %s  %.2f",S1.rollno,S1.name,S1.marks);
	printf("\n%d  %s  %.2f",S2.rollno,S2.name,S2.marks);
	printf("\n%d  %s  %.2f",S3.rollno,S3.name,S3.marks);
}
