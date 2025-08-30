// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct student
//declaring structure 
{
	int rollno;
	char name[20];
	float marks;
}S1={1,"Riya",98},S2={2,"Ravi",97};
main()
{
	struct student S3={};  //by default initialize zero
	printf("%d  %s  %.2f",S1.rollno,S1.name,S1.marks);
	printf("\n%d  %s  %.2f",S2.rollno,S2.name,S2.marks);
	printf("\n%d  %s  %.2f",S3.rollno,S3.name,S3.marks);
}
