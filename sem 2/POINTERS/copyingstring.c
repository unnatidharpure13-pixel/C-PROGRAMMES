// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	char str1[50],str2[50],*ptr1,*ptr2;
	printf("enter a string:");
	gets(str1);  //storing value in string
	ptr1=&str1;  //assigning address to pointer
	ptr2=&str2; 
	while(*ptr1!='\0')
	{
		//copying elements
		*ptr2=*ptr1;   
		ptr1++;
		ptr2++;
	}
	*ptr2='\0';
	printf("source string: %s",str1);
	printf("\ncopied string: %s",str2);
}
