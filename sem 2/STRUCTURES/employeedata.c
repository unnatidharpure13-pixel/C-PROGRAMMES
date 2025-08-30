// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct employee
{
char name[20];
int emp_id;
float salary;
};
int main()
{
    struct employee emp;   //structure variable
    printf("\nEnter employee details:");
    scanf("%s %d %f",&emp.name,&emp.emp_id,&emp.salary);
    //output printing
    printf("\nEmployee details are=");
    printf("\nName= %s\nEmployee ID= %d\nSalary= %.2f",emp.name,emp.emp_id,emp.salary);
    return 0;
}	
