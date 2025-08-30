#include<stdio.h>
#include<stdlib.h>
struct student
 {
    char name[20];
    int rollno;
 };
int main()
{
    int i,n;
    printf("Enter the number of students:");
    scanf("%d",&n);
    struct student *ptr;
    //dynamically allocting memory
    ptr=(struct student*)malloc(n*sizeof(struct student));
    struct student *ptr1;
    ptr1=ptr;
    if(ptr== NULL)
    {
    printf("memory allocatin failed");
    return 1;
}
    for(i=0;i<n;i++)
    {
       printf("Enter student %d details:\n",i+1);
       printf("Name:");
       scanf("%s",&ptr->name);
       printf("Roll no:");
       scanf("%d",&ptr->rollno);
       ptr++;
    }
    printf("-----------------------------------------\n");
    printf("Name\t\tRoll no.");
    printf("\n-----------------------------------------\n");
    //again set pointer tofirst structure element
    for(i=0;i<n;i++)
    {
    printf("%s\t\t%d\n",ptr1->name,ptr1->rollno);
    ptr1++;
    }
    printf("-----------------------------------------\n");
    free(ptr);
    free(ptr1);
    return 0;
}
