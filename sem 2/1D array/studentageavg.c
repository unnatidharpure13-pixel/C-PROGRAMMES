// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   float arr[50],avg=0,sum=0;
   float min_age,max_age;
   int n,i;
   printf("Enter the no. of students:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	printf("Enter the age of student:");
	scanf("%f",&arr[i]);
   }
   
   //finding average of students age
   for(i=0;i<n;i++)
   {
   	 sum += arr[i];
   }
   avg=(float)sum/n;
   printf("The average of students ages is %.2f\n",avg);
   
   //finding maximum age among students
   max_age=arr[0];
   for(i=1;i<n;i++)
   {
   	if(arr[i]>max_age)
   	max_age=arr[i];
   }
   printf("The maximum age among the students is %.2f\n",max_age);
    //finding minimum age among students
   min_age=arr[0];
   for(i=1;i<n;i++)
   {
   	if(arr[i]<min_age)
   	min_age=arr[i];
   }
   printf("The minimum age among the students is %.2f",min_age);
}

