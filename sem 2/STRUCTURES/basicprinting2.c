// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct student
//declaring structure with initialization
{
	int rollno;
	char name[20];
	float marks;
};
struct student S1={1,"Riya",98};
struct student S2={2,"Ravi",97};
struct student S3={};   //by default initialize zero
main()
{
	printf("%d  %s  %.2f",S1.rollno,S1.name,S1.marks);
	printf("\n%d  %s  %.2f",S2.rollno,S2.name,S2.marks);
	printf("\n%d  %s  %.2f",S3.rollno,S3.name,S3.marks);
}
